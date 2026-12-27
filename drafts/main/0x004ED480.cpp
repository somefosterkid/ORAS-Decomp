//! 0x004ED480 sub_main_004ED480
#include "types.h"
#include "Unk_TriMesh_004EE128.h"

static __forceinline bool Unk_HitNode_004ED480(const Unk_Box4_004ECDB8 *q, const Unk_Box4_004ECDB8 &n)
{
    if (q->max.x < n.min.x) {
        return false;
    }
    if (q->min.x > n.max.x) {
        return false;
    }
    if (q->max.z < n.min.z) {
        return false;
    }
    if (q->min.z > n.max.z) {
        return false;
    }
    if (q->max.y < n.min.y) {
        return false;
    }
    if (q->min.y > n.max.y) {
        return false;
    }
    return true;
}

static __forceinline s32 Unk_FindNode_004ED480(const Unk_TriMesh_004EE128<Vec4> *mesh, const Unk_Box4_004ECDB8 *q, s32 first, u8 num)
{
    s32 first_s = first;
    for (s32 i = 0; i < num; i++) {
        if (Unk_HitNode_004ED480(q, ((const Unk_Box4_004ECDB8 *)mesh->nodes)[first_s + i])) {
            return first + i;
        }
    }
    return -1;
}

static __forceinline u32 Unk_Pow_004ED480(s32 base, u32 exp)
{
    u32 exp_s2 = exp;
    u32 exp_s = exp;
    s32 r = (exp_s2 == 0) ? 1 : base;
    if (exp_s2 == 0 || exp_s == 1) {
        return r;
    }
    if ((exp_s & 1) == 0) {
        r = base * base;
    }
    for (u32 k = (exp_s - 1) >> 1; k != 0; k--) {
        r *= base;
        r *= base;
    }
    return r;
}

static inline void Part_sub_main_004ED480(Unk_TriCell_004EE128 *out, const Unk_TriMesh_004EE128<Vec4> *mesh, const Unk_Box4_004ECDB8 *box_c, s32 base, s32 cur) {
    for (s32 level = 1; level < (s32)mesh->m_0; level++) {
        u8 num = mesh->m_10;
        cur = (Unk_FindNode_004ED480(mesh, box_c, cur * num + base, num)) - base;
        base += Unk_Pow_004ED480(num, level);
    }
    *out = mesh->cells[cur];
}
extern "C" void sub_main_004ED480(Unk_TriCell_004EE128 *out, const Unk_TriMesh_004EE128<Vec4> *mesh,
                                  const Unk_Box4_004ECDB8 *box)
{
  Unk_TriCell_004EE128 * out_l = out;
    
    int kHeld0 = 0;
    s32 base = kHeld0;
    s32 cur = kHeld0;
    Part_sub_main_004ED480(out_l, mesh, box, base, cur);
}
