// The overlays' types: the in-game menu's calls, its input, and the items the port's own screens are made of. The renderer's
// ImGui draws them (src/kamite/render/ui); the host loop (ps2_host.h) and the game layer fill them.
#pragma once

#include <stdint.h>

// The in-game menu: a small immediate-mode UI over the picture, drawn with Dear ImGui. The draw callback (ps2x::host's SetMenu)
// runs on the render thread at every present and builds the menu with these calls (UTF-8 strings; the bool results say
// "clicked" / "changed" / "open").
typedef struct Ps2xUi
{
    int (*begin_window)(const char *title, int *open, float width, float height); // centered the first time
    void (*end_window)(void);
    int (*begin_tab_bar)(const char *id);
    void (*end_tab_bar)(void);
    int (*begin_tab)(const char *label);
    void (*end_tab)(void);
    void (*text)(const char *text);
    void (*text_wrapped)(const char *text);
    void (*text_disabled)(const char *text);
    void (*text_colored)(uint32_t rgba, const char *text); // R in the low byte
    void (*heading)(const char *text);                     // larger text for titles
    int (*checkbox)(const char *label, int *value);
    int (*button)(const char *label);
    void (*same_line)(void);
    void (*separator)(void);
    void (*spacing)(void);
    int (*begin_child)(const char *id, float width, float height); // scrolling area (0 = fill)
    void (*end_child)(void);
    void (*push_id)(int id);
    void (*pop_id)(void);
    int (*combo)(const char *label, int *current, const char *const *items, int count); // "##id" hides the label
    int (*radio)(const char *label, int active);
    int (*small_button)(const char *label);
    void (*separator_text)(const char *text);
    void (*indent)(void);
    void (*unindent)(void);
    void (*set_next_width)(float width); // width of the next item (0 = default)
    void (*begin_disabled)(int disabled);
    void (*end_disabled)(void);
    int (*slider_float)(const char *label, float *value, float min, float max, const char *format); // printf format
    int (*is_item_active)(void); // the last item is being dragged / edited
    int (*collapsing_header)(const char *label, int default_open); // a fold-out section; its contents follow when 1
    int (*slider_int)(const char *label, int *value, int min, int max, const char *format);
} Ps2xUi;

typedef void (*Ps2xMenuFn)(const Ps2xUi *ui, void *user);

// Input for the menu, sent by the game window while it is open (any thread; the latest one is used at the next
// frame). Mouse in client pixels; keys and buttons are "held" bits.
typedef struct Ps2xMenuInput
{
    float mouse_x;
    float mouse_y;
    uint32_t mouse_buttons; // bit 0 left, 1 right, 2 middle
    float wheel;            // notches since the last input (positive = up)
    uint32_t keys;          // PS2X_UI_KEY_* bits held
    uint32_t pad;           // PS2X_UI_PAD_* bits held (any controller)
} Ps2xMenuInput;

enum
{
    PS2X_UI_KEY_UP = 1u << 0, PS2X_UI_KEY_DOWN = 1u << 1, PS2X_UI_KEY_LEFT = 1u << 2, PS2X_UI_KEY_RIGHT = 1u << 3,
    PS2X_UI_KEY_ENTER = 1u << 4, PS2X_UI_KEY_SPACE = 1u << 5, PS2X_UI_KEY_ESCAPE = 1u << 6, PS2X_UI_KEY_TAB = 1u << 7,
    PS2X_UI_KEY_SHIFT = 1u << 8, PS2X_UI_KEY_CTRL = 1u << 9,
    PS2X_UI_PAD_UP = 1u << 0, PS2X_UI_PAD_DOWN = 1u << 1, PS2X_UI_PAD_LEFT = 1u << 2, PS2X_UI_PAD_RIGHT = 1u << 3,
    PS2X_UI_PAD_ACCEPT = 1u << 4, PS2X_UI_PAD_BACK = 1u << 5, PS2X_UI_PAD_L1 = 1u << 6, PS2X_UI_PAD_R1 = 1u << 7,
};

// The port's own screens (kamite::host_ui's SetScreen): items drawn over the picture at each present,
// under the in-game menu and the OSD. x values are fractions of the picture's width; y values and every size are
// fractions of its height. Colours are RGBA with R in the low byte; an alpha of 0 turns a stroke or shadow off.
enum
{
    PS2X_UI_SCREEN_TEXT = 0,     // text in a font file: the baseline's anchor at x y
    PS2X_UI_SCREEN_TRIANGLE = 1, // filled: points x y, x1 y1, x2 y2
    PS2X_UI_SCREEN_RECT = 2,     // filled: x y top left, x1 y1 bottom right (blur > 0: a softened edge)
    PS2X_UI_SCREEN_IMAGE = 3,    // a PNG (path in text): x y top left, x1 y1 bottom right, tinted by fill (align left and x1 = x:
                                 // as wide as the file's proportions make it). size > 0:
                                 // that fraction of the image's height at its top and at its bottom keeps the image's
                                 // proportions and only the middle stretches (a bar with rounded ends). y2 > 0: only the part from
                                 // x2 to y2 of its width (fractions of the height, from its left edge), where it is in the whole
    PS2X_UI_SCREEN_LINE = 4,     // from x y to x1 y1, stroke_width thick (a fraction of the height), in fill. With a
                                 // PNG (path in text) the image is laid along it: u from x2 to y2 (both 0: the whole
                                 // width) along the line, its height across, tinted by fill
    PS2X_UI_SCREEN_FIRE = 5,     // the menus' fire as drawn this present (kamite/render/ui/menu_fire.h): x y, x1 y1, tinted by fill
    PS2X_UI_SCREEN_TURNED = 6,   // a PNG (path in text), turned: its middle x y, from there x1 y1 to the middle of its right side and x2 y2 to
                                 // the middle of its lower one, tinted by fill
    PS2X_UI_SCREEN_FADE = 7,     // filled: x y top left, x1 y1 bottom right, fill at its left end going over to stroke at its right
    PS2X_UI_ALIGN_LEFT = 0, PS2X_UI_ALIGN_CENTRE = 1, PS2X_UI_ALIGN_RIGHT = 2,
    PS2X_UI_ALIGN_AFTER_TEXT = 3, // a rect: x is how far (a fraction of the height) after the right end of the last
                                  // text item drawn it starts. Text: it starts there. An image: it starts there and is
                                  // x1 (a fraction of the height) wide, and the next one goes on after it (a line of
                                  // text with buttons in it, laid out from its left end)
    PS2X_UI_ALIGN_BEFORE_LAST = 4, // text or image: it ends x (a fraction of the height) before the left end of the
                                   // last text or image drawn (a line laid out from its right end); an image is x1
                                   // (a fraction of the height) wide
};
typedef struct Ps2xScreenItem
{
    uint32_t kind;
    uint32_t align;  // text: which end of the line x is
    uint32_t text;   // text: byte offset of its UTF-8 string in the strings block (one line); image: the file's path
    uint32_t font;   // text: byte offset of the font file's UTF-8 path in the strings block
    uint32_t fill;
    uint32_t stroke; // drawn round the shape (text: round each letter)
    uint32_t shadow; // the shape again under it, at shadow_x shadow_y
    float x, y;
    float size;     // text: cap height
    float scale_x;  // text: horizontal scale of the letters (1 = the font's own shape in square pixels)
    float tracking; // text: extra space after each letter but the last
    float stroke_width;
    float shadow_x, shadow_y;
    float blur;     // softening radius (0 = sharp)
    float max_width; // text: wider lines are squeezed (letters and tracking) to fit (0 = no limit)
    float x1, y1, x2, y2;
} Ps2xScreenItem;
