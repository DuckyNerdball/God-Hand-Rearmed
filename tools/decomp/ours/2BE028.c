// Starts the machine's second processor (the IOP): resets it with the game's own IOP image from the disc, waits until each step has worked, then
// sets up the file, disc and module services; ends the program when the IOP's heap can't be set up. Its argument isn't read. Read from the
// disassembly.
#define SCECD_INIT 0        /* sceCdInit: set up and wait */
#define SCECD_MEDIA_DVD 2   /* sceCdMmode */

extern void sceSifInitRpc(int mode);
extern int sceCdInit(int mode);
extern int sceSifRebootIop(const char *image);
extern int sceSifSyncIop(void);
extern int sceFsReset(void);
extern int sceCdMmode(int media);
extern int sceSifLoadFileReset(void);
extern int sceSifInitIopHeap(void);
extern int func_003A6A20(const char *fmt, ...);
extern void func_0031DB70(int code); /* exit */
extern const char D_0044C008[]; /* the IOP image's path */
extern const char D_0044C028[]; /* the message when the heap can't be set up */

void func_002BE028(void *unused)
{
    sceSifInitRpc(0);
    while (sceCdInit(SCECD_INIT) == 0) {
    }
    while (sceSifRebootIop(D_0044C008) == 0) {
    }
    while (sceSifSyncIop() == 0) {
    }
    sceSifInitRpc(0);
    while (sceCdInit(SCECD_INIT) == 0) {
    }
    sceFsReset();
    sceCdMmode(SCECD_MEDIA_DVD);
    sceSifLoadFileReset();
    if (sceSifInitIopHeap() != 0) {
        func_003A6A20(D_0044C028);
        func_0031DB70(-1);
    }
}
