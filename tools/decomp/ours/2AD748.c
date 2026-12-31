#include "godhand/capVu0.h"
#include "godhand/springMesh.h"
#include "godhand/vu0.h"

// The forces on every point of a spring mesh: its weight, a drag that grows with the square of its speed, and what its springs pull and brake.
// No force gets longer than D_003C23A0, and a pinned point gets none of them. Read from the disassembly.
extern float Tramp_001F7DF8_00101E28(cVec *v); // capVu0Length

extern float D_003C2398; // gravity
extern float D_003C239C; // the drag's strength
extern float D_003C23A0; // the longest force

void func_002AD748(SpringMesh *self)
{
    union {
        cVec unit, way;
    } a;
    union {
        cVec unit, drag, way, speed; // speed: how fast the ends part
    } b;
    union {
        cVec scaled, speed, pull;
    } c;
    union {
        cVec scaled, dir, push;
    } d;
    cVec e;
    SpringNode *node;
    SpringLink *link;
    float len, inv, sq, force;
    int col, row, i;

    for (row = 0; row <= self->rows; row++) {
        for (col = 0; col <= self->cols; col++) {
            node = SpringMesh_node(self, col, row);
            node->force.x = 0.0f;
            node->force.z = 0.0f;
            node->force.y = 0.0f;
        }
    }

    for (row = 0; row <= self->rows; row++) {
        for (col = 0; col <= self->cols; col++) {
            node = SpringMesh_node(self, col, row);
            if (node->pinned == 1)
                continue;
            node->force.y = node->force.y + D_003C2398 * node->mass;
            node = SpringMesh_node(self, col, row);
            VU0_SQC2_VF0(&b.unit, 0);
            len = Tramp_001F7DF8_00101E28(&node->vel);
            if (0.0f < len) {
                inv = 1.0f / len;
                b.unit.x = node->vel.x * inv;
                b.unit.y = node->vel.y * inv;
                b.unit.z = node->vel.z * inv;
                b.unit.w = node->vel.w;
            }
            VU0_LQC2_SQC2_MEM(4, &a.unit, &b.unit);
            node = SpringMesh_node(self, col, row);
            sq = capVu0LengthSq(&node->vel);
            VU0_LQC2_SQC2_MEM(4, &d.scaled, &a.unit);
            VU0_VSCALE_XYZ_MEM(&d.scaled, 0, sq);
            VU0_LQC2_SQC2_MEM(4, &c.scaled, &d.scaled);
            VU0_LQC2_SQC2_MEM(4, &d.scaled, &c.scaled);
            VU0_VSCALE_XYZ_MEM(&d.scaled, 0, D_003C239C);
            VU0_LQC2_SQC2_MEM(4, &b.drag, &d.scaled);
            VU0_VSUB_XYZ_IP(&node->force, 0, &b.drag);
        }
    }

    link = self->links;
    for (i = 0; i < self->linkNum; i++, link++) {
        VU0_ZERO_VSUB_XYZ_MEM(&b.way, 0, &link->a->pos, &link->b->pos);
        VU0_LQC2_SQC2_MEM(4, &a.way, &b.way);
        VU0_ZERO_VSUB_XYZ_MEM(&c.speed, 0, &link->a->vel, &link->b->vel);
        VU0_LQC2_SQC2_MEM(4, &b.speed, &c.speed);
        len = capVu0Length(&a.way.x);
        inv = 1.0f / len;
        VU0_LQC2_SQC2_MEM(4, &e, &a.way);
        VU0_VSCALE_XYZ_MEM(&e, 0, inv);
        VU0_LQC2_SQC2_MEM(4, &d.dir, &e);
        force = (b.speed.x * a.way.x + b.speed.y * a.way.y + b.speed.z * a.way.z) / len * link->damping;
        force = -((len - link->rest) * link->stiffness + force);
        VU0_LQC2_SQC2_MEM(4, &e, &d.dir);
        VU0_VSCALE_XYZ_MEM(&e, 0, force);
        VU0_LQC2_SQC2_MEM(4, &c.pull, &e);
        cVec_set4(&d.push, -c.pull.x, -c.pull.y, -c.pull.z, 1.0f);
        if (!link->a->pinned)
            VU0_VADD_XYZ_IP(&link->a->force, 0, &c.pull);
        if (!link->b->pinned)
            VU0_VADD_XYZ_IP(&link->b->force, 0, &d.push);
    }

    for (row = 0; row <= self->rows; row++) {
        for (col = 0; col <= self->cols; col++) {
            node = SpringMesh_node(self, col, row);
            if (node->pinned == 1)
                continue;
            sq = capVu0LengthSq(&node->force);
            if (D_003C23A0 * D_003C23A0 < sq) {
                len = __builtin_sqrtf(capVu0LengthSq(&node->force));
                inv = D_003C23A0 / len;
                VU0_VSCALE_XYZ_MEM(&node->force, 0, inv);
            }
        }
    }
}
