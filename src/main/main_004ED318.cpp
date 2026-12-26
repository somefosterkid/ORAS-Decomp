//@flags: fpreg
//! main:0x004ED318 sub_main_004ED318
#include "types.h"
#include "Unk_TriMesh_004EE128.h"

static __forceinline s32 Pow(s32 base, s32 n)
{
    s32 r = n == 0 ? 1 : base;
    if (n != 0 && n != 1) {
        if (!(n & 1)) {
            r = base * base;
        }
        for (u32 i = (u32)(n - 1) >> 1; i != 0; i--) {
            r = r * base * base;
        }
    }
    return r;
}

extern "C" void sub_main_004ED318(const Unk_TriMesh_004EE128<Vec4> *mesh, s32 *cells, s32 *cellNum,
                                  const Unk_Box4_004ECDB8 *box, s32 level, s32 start, s32 parent)
{
    s32 i = 0;
    s32 index = parent * mesh->m_10 + start;
    for (; i < (s32)mesh->m_10; i++, index++) {
        const Unk_Box4_004ECDB8 &node = mesh->nodes[index];  // needed for the match
        if (!(box->max.x >= node.min.x)) continue;
        if (box->min.x > node.max.x) continue;
        f32 nz = node.min.z; if (!(box->max.z >= nz)) continue;
        if (box->min.z > node.max.z) continue;
        if (!(box->max.y >= node.min.y)) continue;
        if (box->min.y > node.max.y) continue;
        s32 next = level + 1;
        s32 child = index - start;
        if (mesh->m_0 == next) {
            if (*cellNum < 10) {
                cells[*cellNum] = child;
                (*cellNum)++;
            }
        } else {
            sub_main_004ED318(mesh, cells, cellNum, box, next, Pow(mesh->m_10, level) + start, child);
        }
    }
}
