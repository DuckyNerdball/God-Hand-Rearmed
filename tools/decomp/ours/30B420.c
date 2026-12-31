#include "godhand/gameWork.h"
#include "godhand/classFADE.h"

// The soft reset: stop the first four tasks, the movies (waiting until they are idle), the sound and the disc reads, free what the game has
// loaded, take back the flags and go to the boot room, 0x20. Read from the disassembly (the decomp has no C for it yet).
typedef struct {
    char f00[0x58];
} TaskWork;

extern TaskWork *D_00752C00; // the task manager's tasks
extern char D_005E79D0[];    // the movie player
extern char D_005FEE00[];    // the sound
extern char D_00583F20[];    // the disc's read queue
extern char D_005E6900[];    // the memory card
extern char D_005E8640[];    // the code modules
extern char D_00586AF0[];    // the event
extern void *D_003C2F84;     // the scenario
extern char D_005CAE50[];    // the room's collision
extern char D_00574380[];    // the damage manager
extern char D_005E8040[];    // the collision manager
extern char D_00604700[];    // the world light
extern char D_00580D40[];
extern char D_005E8140[]; // the pads
extern int D_00753D80;
extern int D_00747A28; // D_007474A0.unk588
extern char D_004504F0[]; // "SOFT RESET START\n"
extern char D_00450508[]; // "_DATA.AFS"

extern int func_003A6A20(const char *format, ...);
extern int sceGsSyncV(int mode);
extern void func_0030F5F0(void);
extern int func_00150078(void);
extern int Forward149378_1492C8(void);
extern void cTaskWork_kill(TaskWork *task);
extern void cMovie_stopAllTracks(void *movie);
extern int cMovie_isIdle(void *movie);
extern void func_002B4A30(void *movie);
extern void func_002CA040(void *sound);
extern void cDvd_cancelAll(void *dvd);
extern void cMc_DllRelease(void *card);
extern void func_002C9F58(void *sound);
extern void cDvd_init(void *dvd);
extern void MoviePool_init(void *movie);
extern void func_002BE818(void *modules);
extern void cEvent_freeData(void *event);
extern void ClearActorList_2C32C0(void *scenario);
extern void InitZeroAndSetup_12E800(void *collision);
extern void InitPools_1FDFA8(void *damage);
extern void RecPool_dispatchUsed(void *collision);
extern int arrayFree(void *collision);
extern void func_002D73E0(void *light);
extern void LoadAndWaitReady_1FFBF0(void *files, char *archive);
extern void func_0030ECF8(int keepFirst); // sets the memory arenas up anew, with 1 all but the first
extern void func_002BE200(void *pads);

void func_0030B420(void)
{
    func_003A6A20(D_004504F0);
    sceGsSyncV(0);
    sceGsSyncV(0);
    func_0030F5F0();
    func_00150078();
    Forward149378_1492C8();
    Set_bg_mode(1, 0, 0, 0);
    cTaskWork_kill(&D_00752C00[0]);
    cTaskWork_kill(&D_00752C00[1]);
    cTaskWork_kill(&D_00752C00[2]);
    cTaskWork_kill(&D_00752C00[3]);
    cMovie_stopAllTracks(D_005E79D0);
    while (!cMovie_isIdle(D_005E79D0)) {
        sceGsSyncV(0);
    }
    func_002B4A30(D_005E79D0);
    D_00747A24 &= ~0x0A00008A;
    classFADE_kill(&D_00747470);
    func_002CA040(D_005FEE00);
    cDvd_cancelAll(D_00583F20);
    sceGsSyncV(0);
    sceGsSyncV(0);
    cMc_DllRelease(D_005E6900);
    sceGsSyncV(0);
    func_002C9F58(D_005FEE00);
    cDvd_init(D_00583F20);
    MoviePool_init(D_005E79D0);
    func_002BE818(D_005E8640);
    cEvent_freeData(D_00586AF0);
    ClearActorList_2C32C0(D_003C2F84);
    InitZeroAndSetup_12E800(D_005CAE50);
    InitPools_1FDFA8(D_00574380);
    RecPool_dispatchUsed(D_005E8040);
    arrayFree(D_005E8040);
    func_002D73E0(D_00604700);
    LoadAndWaitReady_1FFBF0(D_00580D40, D_00450508);
    func_0030ECF8(1);
    D_00753D80 = 0;
    sceGsSyncV(0);
    D_00747A24 &= ~0x8000;    // the reset isn't asked for any more (0x30B090)
    D_00747A28 |= 0x00800000; // the player's model is loaded anew
    D_007474A0.room = GAMEWORK_ROOM_NOPLAYER;
    *(int *)D_007474A0.pad5A0 = 0;
    func_002BE200(D_005E8140);
}
