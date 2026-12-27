//! 0x004D7F64 sub_main_004D7F64
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

// Navigation mesh data: a header holds byte offsets to nodes, each node holds triangles.
struct NavTri {
    f32 x0, y0, z0;
    f32 x1, y1, z1;
    f32 x2, y2, z2;
};

struct NavNode {
    s32 id;
    f32 minX, minY, minZ;
    f32 maxX, maxY, maxZ;
    u32 triCount;
    NavTri tris[1];
};

struct NavHeader {
    u32 w0;
    u32 w1;
    u32 nodeCount;
    u32 nodeOffset[1];
};

struct NavPos {
    f32 x, y, z;
};

static inline s32 Part_sub_main_004D7F64(const NavPos *arg1, NavHeader **arg0, s32 result) {
    {
        const NavHeader *hdr = *arg0;
        if (hdr != 0) {
            for (u32 i = 0; i < hdr->nodeCount; i++) {
                const NavNode *node = (const NavNode *)((const u8 *)hdr + hdr->nodeOffset[i]);
                if (!(arg1->x >= node->minX)) {
                    continue;
                }
                if (arg1->x > node->maxX) {
                    continue;
                }
                if (!(arg1->z >= node->minZ)) {
                    continue;
                }
                if (arg1->z > node->maxZ || !((arg1->y + 28.0f) >= node->minY)) {
                    continue;
                }
                if ((arg1->y - 28.0f) > node->maxY) {
                    continue;
                }
                for (u32 j = 0; j < node->triCount; j++) {
                    const NavTri *t = &node->tris[j];
                    if (!((((arg1->x - t->x0) * (t->z1 - t->z0)) - ((arg1->z - t->z0) * (t->x1 - t->x0))) >= 0.0f)) {
                        continue;
                    }
                    const NavPos * arg1_c = arg1;
                    if (!((((arg1_c->x - t->x1) * (t->z2 - t->z1)) - ((arg1_c->z - t->z1) * (t->x2 - t->x1))) >= 0.0f)) {
                        continue;
                    }
                    if (!((((arg1_c->x - t->x2) * (t->z0 - t->z2)) - ((arg1_c->z - t->z2) * (t->x0 - t->x2))) >= 0.0f)) {
                        continue;
                    }
                    return node->id;
                }
            }
        }
    }
    return result;
}
extern "C" s32 sub_main_004D7F64(const NavPos * arg1, NavHeader ** arg0, s32 arg2) {
    s32 result = -1;
    return Part_sub_main_004D7F64(arg1, arg0, result);
}
