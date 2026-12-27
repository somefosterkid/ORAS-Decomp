//@flags: fpreg
//! 0x004EE654 sub_main_004EE654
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

extern "C" void sub_main_004EE654(const Unk_TriMesh_004EE128<Vec3> *mesh, s32 *cells, s32 *cellNum,
                                  const BBox3 *box, s32 root, s32 node, s32 level)
{
    s32 i = 0;
    s32 index = level * (s32)mesh->m_10 + node;
    const Unk_TriMesh_004EE128<Vec3> *mesh_in1 = mesh;  // needed for the match
    for (; i < (s32)mesh_in1->m_10; i++, index++) {
        const BBox3 &cell = mesh_in1->nodes[index];  // needed for the match
        if (!(box->max.x >= cell.min.x)) {
            continue;
        }
        if (box->min.x > cell.max.x) {
            continue;
        }
        f32 nz = cell.min.z;
        if (!(box->max.z >= nz)) {
            continue;
        }
        if (box->min.z > cell.max.z) {
            continue;
        }
        if (!(box->max.y >= cell.min.y)) {
            continue;
        }
        if (box->min.y > cell.max.y) {
            continue;
        }
        s32 next = root + 1;
        s32 child = index - node;
        if (mesh_in1->m_0 == next) {
            if (*cellNum < 10) {
                cells[*cellNum] = child;
                (*cellNum)++;
            }
        } else {
            sub_main_004EE654(mesh_in1, cells, cellNum, box, next, Pow((s32)mesh_in1->m_10, root) + node, child);
        }
    }
}
