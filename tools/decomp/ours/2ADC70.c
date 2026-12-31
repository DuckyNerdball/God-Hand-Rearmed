#include "godhand/capVu0.h"
#include "godhand/springMesh.h"
#include "godhand/vu0.h"

// Which marked springs of a mesh an upright capsule touches (at is its foot, high its height): both ends of each go into the mesh's list, with the
// way out of it. Read from the disassembly.
#define HIT_MAX 0x80

typedef struct {
    SpringNode *node; // 0x00
    char pad04[0xC];
    cVec push; // 0x10
} MeshHit;

extern void func_00136640(cVec *p0, cVec *p1, cVec *q0, cVec *q1, cVec *onP, cVec *onQ);
extern float Tramp_001F7DF8_00101E28(cVec *v); // capVu0Length

#define HIT_NUM(mesh) ((mesh)->unk0C)
#define HIT(mesh, i) (&((MeshHit *)((char *)(mesh) + 0x20))[i])

void func_002ADC70(SpringMesh *self, cVec *at, float radius, float high)
{
    cVec onSpring, onAxis;
    union {
        cVec top, way, push;
    } a;
    union {
        cVec up, way, push;
    } b;
    union {
        cVec top, dir;
    } c;
    cVec d;
    SpringLink *link;
    float sq, len, inv;
    int i;

    if (HIT_NUM(self) >= HIT_MAX)
        return;
    link = self->links;
    for (i = 0; i < self->linkNum; i++, link++) {
        if (link->unk14 == 0)
            continue;
        VU0_SQC2_VF0(&onSpring, 0);
        VU0_SQC2_VF0(&onAxis, 0);
        cVec_set4(&b.up, 0.0f, high, 0.0f, 1.0f);
        VU0_LQC2_SQC2_MEM(4, &c.top, at);
        VU0_VADD_XYZ_IP(&c.top, 0, &b.up);
        VU0_LQC2_SQC2_MEM(4, &a.top, &c.top);
        func_00136640(&link->a->pos, &link->b->pos, at, &a.top, &onSpring, &onAxis);
        VU0_ZERO_VSUB_XYZ_MEM(&b.way, 0, &onSpring, &onAxis);
        VU0_LQC2_SQC2_MEM(4, &a.way, &b.way);
        sq = capVu0LengthSq(&a.way);
        if (!(sq < radius * radius) || HIT_NUM(self) + 1 >= HIT_MAX)
            continue;

        VU0_SQC2_VF0(&d, 0);
        len = Tramp_001F7DF8_00101E28(&a.way);
        if (0.0f < len) {
            inv = 1.0f / len;
            d.x = a.way.x * inv;
            d.y = a.way.y * inv;
            d.z = a.way.z * inv;
            d.w = a.way.w;
        }
        VU0_LQC2_SQC2_MEM(4, &c.dir, &d);
        VU0_LQC2_SQC2_MEM(4, &d, &c.dir);
        VU0_VSCALE_XYZ_MEM(&d, 0, radius - __builtin_sqrtf(sq));
        VU0_LQC2_SQC2_MEM(4, &b.push, &d);
        a.push.x = b.push.x;
        a.push.y = b.push.y;
        a.push.z = b.push.z;
        HIT(self, HIT_NUM(self))->node = link->a;
        cVec_copy3(&HIT(self, HIT_NUM(self))->push, &a.push);
        HIT_NUM(self)++;
        HIT(self, HIT_NUM(self))->node = link->b;
        cVec_copy3(&HIT(self, HIT_NUM(self))->push, &a.push);
        HIT_NUM(self)++;
    }
}
