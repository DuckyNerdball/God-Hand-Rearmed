// One frame of a six-frame job: with t the part of it still to go (5/6 down to 0), t * t goes to 0xA0 and 2 * t - t * t to 0x98 and 0x9C. 1 at the
// sixth frame. Read from the disassembly; what the three numbers are used for isn't known here.
#define FRAMES 6

typedef struct {
    char unk00[0x10];
    int frame; // 0x10
    char unk14[0x84];
    float f98, f9C, fA0;
} FrameJob;

int func_002B4228(FrameJob *job)
{
    unsigned int left;
    float part, square;

    job->frame++;
    left = FRAMES - job->frame;
    part = (float)left / 6.0f;
    square = (float)(left * left) / 36.0f;
    job->fA0 = square;
    job->f98 = job->f9C = part + part - square;
    return job->frame == FRAMES;
}
