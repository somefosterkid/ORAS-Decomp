//@flags: fpreg
//! 0x0035B914 sub_main_0035B914
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_RowLayout.h"

extern "C" void sub_main_004C64BC(Vec3 *out, Unk_main_RowLayout *self, u32 index);

static __forceinline void SwapIds(s32 &a, s32 &b)
{
    s32 t = a;
    a = b;
    b = t;
}

extern "C" s32 sub_main_0035B914(Unk_main_RowLayout *self, s32 *ids, s32 sel, f32 *out)
{
    for (u32 i = 0; i < self->m_c; i++) {
        ids[i] = i;
    }
    for (u32 i = 0; i < self->m_c - 1; i++) {
        Vec3 top;
        sub_main_004C64BC(&top, self, self->m_8[ids[i]].m_0);
        for (u32 j = i + 1; j < self->m_c; j++) {
            Vec3 cur;
            sub_main_004C64BC(&cur, self, self->m_8[ids[j]].m_0);
            if (top.y < cur.y) {
                SwapIds(ids[i], ids[j]);
                top = cur;
            }
        }
    }
    if (sel == -1) {
        Vec3 top;
        sub_main_004C64BC(&top, self, self->m_8[0].m_0);
        sel = 0;
        Vec3 pos;
        for (u32 i = 1; i < self->m_c; i++) {
            sub_main_004C64BC(&pos, self, self->m_8[i].m_0);
            if (fabsf(top.y - self->m_20) > fabsf(pos.y - self->m_20)) {
                sel = i;
                top.x = pos.x;
            }
        }
    }
    *out = 0.0f;
    for (u32 i = 0; i < self->m_c; i++) {
        if (ids[i] == sel) {
            break;
        }
        *out += self->m_28;
    }
    return sel;
}
