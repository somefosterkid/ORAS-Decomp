//@flags: fpreg
//! 0x0048078C sub_main_0048078C
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_CollTree_0048078C.h"

typedef Unk_CollBox_0048078C Box;

// base to the power of exp
static inline s32 Pow(s32 base, u32 exp) {
    if (exp == 0) {
        return 1;
    }
    s32 r = base;
    for (s32 i = 1; i < exp; i++) {
        r *= base;
    }
    return r;
}
static inline f32 Max(f32 a, f32 b) { return a > b ? a : b; }
static inline f32 Min(f32 a, f32 b) { if (a > b) { return b; } else { return a; } }
static __forceinline void VEC3Max(Vec3 *const &out, const Vec3 *a, const Vec3 *b) { out->x = Max(a->x, b->x); out->y = Max(a->y, b->y); out->z = Max(a->z, b->z); }
static __forceinline void VEC3Min(Vec3 *out, const Vec3 *a, const Vec3 *b) { out->x = Min(a->x, b->x); const Vec3 *a_s = a;
  out->y = Min(a_s->y, b->y); out->z = Min(a_s->z, b->z); }
static inline void Copy(Vec3 *out, const Vec3 *v) { out->x = v->x; out->y = v->y; out->z = v->z; }

extern "C" void sub_main_0048078C(Unk_CollTree_0048078C *self, const Unk_CollChunk_0048078C *chunk) {
    const Unk_CollGrid_0048078C *grid = reinterpret_cast<const Unk_CollGrid_0048078C *>(chunk + 1);
    s32 boxNum = 0;
    s32 cellNum;
    self->m_levelNum = grid->m_levelNum;
    self->m_x = grid->m_x;
    self->m_y = grid->m_y;
    self->m_z = grid->m_z;
    self->m_cellNum = self->m_x * self->m_y * self->m_z;
    const Box *boxes = reinterpret_cast<const Box *>(grid + 1);
    cellNum = self->m_cellNum;
    s32 leafNum = Pow(cellNum, self->m_levelNum - 1);
    for (s32 i = 1; i < self->m_levelNum; i++) {
        boxNum += Pow(cellNum, i);
    }
    const Unk_CollLeaf_0048078C *leaves = reinterpret_cast<const Unk_CollLeaf_0048078C *>(boxes + boxNum);
    self->m_boxes = boxes;
    Copy(&self->m_min, &boxes[0].m_min);
    Copy(&self->m_max, &boxes[0].m_max);
    s32 i = 1;
    while (i < self->m_cellNum) {
        const Box *box = &self->m_boxes[i];
        Box b = *box;
        VEC3Max(&self->m_max, &self->m_max, &b.m_max);
        VEC3Min(&self->m_min, &self->m_min, &b.m_min);
        i++;
    }
    self->m_leaves = leaves;
    leaves += leafNum;
    self->m_end = leaves;
}
