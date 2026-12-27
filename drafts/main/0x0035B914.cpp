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
        Unk_main_RowEntry * h2 = self->m_8;
        Vec3 top;
        sub_main_004C64BC(&top, self, h2[ids[i]].m_0);
        for (u32 j = i + 1; j < self->m_c; j++) {
            s32 h1 = ids[j];
            Unk_main_RowEntry * h0 = self->m_8;
            Vec3 cur;
            Unk_main_RowEntry * h4 = h0;
            sub_main_004C64BC(&cur, self, h4[h1].m_0);
            if (top.y < cur.y) {
                SwapIds(ids[i], ids[j]);
                top = cur;
            }
        }
    }
    if (sel == -1) {
        Vec3 top;
        sub_main_004C64BC(&top, self, self->m_8[0].m_0);
        u32 h3 = self->m_c;
        sel = 0;
        Vec3 pos;
        s16 i = 1;
        if (i < h3) {
            for (; i < self->m_c; i++) {
                sub_main_004C64BC(&pos, self, self->m_8[i].m_0);
                f32 h5 = pos.y;
                if (fabsf(top.y - self->m_20) > fabsf(h5 - self->m_20)) {
                    sel = i;
                    top.x = pos.x;
                }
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
