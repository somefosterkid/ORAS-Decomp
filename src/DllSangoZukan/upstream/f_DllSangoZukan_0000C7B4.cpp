// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0000C7B4.cpp
#include "DllSangoZukan/upstream/f_DllSangoZukan_0000C7B4.h"

extern "C" {
void f_DllSangoZukan_000007B0(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007B8(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007C0(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007C8(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007D0(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007D8(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007E0(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007E8(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007F0(void* model, u32 at, u32 value);
}
//! DllSangoZukan:0x0000C7B4 f_DllSangoZukan_0000C7B4
static inline void SetG(void* model, s32 i, const Unk_DllSangoZukan_TrifleSwitch_f_DllSangoZukan_0000C7B4& bits) {
    f_DllSangoZukan_000007D8(model, i, bits.m_g);
}

static inline void SetRow(Unk_DllSangoZukan_TrifleFunc_f_DllSangoZukan_0000C7B4* me, s32 i) {
    f_DllSangoZukan_000007E8(me->m_model, i, me->m_rows[i].m_bits.m_visible);
    f_DllSangoZukan_000007B0(me->m_model, i, me->m_rows[i].m_bits.m_step);
    f_DllSangoZukan_000007F0(me->m_model, i, me->m_rows[i].m_bits.m_kind);
    f_DllSangoZukan_000007B8(me->m_model, i, me->m_rows[i].m_bits.m_c);
    f_DllSangoZukan_000007C0(me->m_model, i, me->m_rows[i].m_bits.m_d);
    f_DllSangoZukan_000007C8(me->m_model, i, me->m_rows[i].m_bits.m_e);
    f_DllSangoZukan_000007D0(me->m_model, i, me->m_rows[i].m_bits.m_f);
    SetG(me->m_model, i, me->m_rows[i].m_bits);
    f_DllSangoZukan_000007E0(me->m_model, i, me->m_rows[i].m_bits.m_h);
}

extern "C" void f_DllSangoZukan_0000C7B4(Unk_DllSangoZukan_TrifleFunc_f_DllSangoZukan_0000C7B4* me) {
    if (me->m_model == 0) {
        return;
    }
    if (me->m_species == 0xAA || me->m_species == 0xAB) {
        for (s32 i = 0; i < me->m_count; i++) {
            if (!me->m_rows[i].m_bits.m_visible && me->m_rows[i].m_bits.m_e == 1 && me->m_rows[i].m_bits.m_f == 1) {
                f_DllSangoZukan_000007E8(me->m_model, i, 0);
                f_DllSangoZukan_000007B0(me->m_model, i, 1);
                f_DllSangoZukan_000007B8(me->m_model, i, 0);
                f_DllSangoZukan_000007C0(me->m_model, i, 0);
                f_DllSangoZukan_000007C8(me->m_model, i, 1);
                f_DllSangoZukan_000007D0(me->m_model, i, 1);
                f_DllSangoZukan_000007D8(me->m_model, i, 0);
                f_DllSangoZukan_000007E0(me->m_model, i, 0);
            } else {
                SetRow(me, i);
            }
        }
    } else {
        for (s32 i = 0; i < me->m_count; i++) {
            f_DllSangoZukan_000007E8(me->m_model, i, me->m_rows[i].m_bits.m_visible);
            f_DllSangoZukan_000007B0(me->m_model, i, me->m_rows[i].m_bits.m_step);
            f_DllSangoZukan_000007F0(me->m_model, i, me->m_rows[i].m_bits.m_kind);
            f_DllSangoZukan_000007B8(me->m_model, i, me->m_rows[i].m_bits.m_c);
            f_DllSangoZukan_000007C0(me->m_model, i, me->m_rows[i].m_bits.m_d);
            f_DllSangoZukan_000007C8(me->m_model, i, me->m_rows[i].m_bits.m_e);
            f_DllSangoZukan_000007D0(me->m_model, i, me->m_rows[i].m_bits.m_f);
            f_DllSangoZukan_000007D8(me->m_model, i, me->m_rows[i].m_bits.m_g);
            f_DllSangoZukan_000007E0(me->m_model, i, me->m_rows[i].m_bits.m_h);
        }
    }
}
