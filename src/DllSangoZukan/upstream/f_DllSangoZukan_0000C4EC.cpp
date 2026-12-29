// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0000C4EC.cpp
#include "DllSangoZukan/upstream/f_DllSangoZukan_0000C4EC.h"

extern "C" {
void f_DllSangoZukan_000007B0(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007B8(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007C0(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007C8(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007D0(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007D8(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007E0(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007E8(void* model, u32 at, u32 value);
}
//! DllSangoZukan:0x0000C4EC f_DllSangoZukan_0000C4EC
static inline void SetPlain(Unk_DllSangoZukan_TrifleFunc* me, s32 i) {
    f_DllSangoZukan_000007B0(me->m_model, i, 1);
    f_DllSangoZukan_000007B8(me->m_model, i, 0);
    f_DllSangoZukan_000007C0(me->m_model, i, 0);
    f_DllSangoZukan_000007C8(me->m_model, i, 1);
    f_DllSangoZukan_000007D0(me->m_model, i, 1);
    f_DllSangoZukan_000007D8(me->m_model, i, 0);
    f_DllSangoZukan_000007E0(me->m_model, i, 0);
}

extern "C" void f_DllSangoZukan_0000C4EC(Unk_DllSangoZukan_TrifleFunc* me) {
    if (me->m_model == 0) {
        return;
    }
    if (me->m_species == 0xB7 || me->m_species == 0xB8 || me->m_species == 0x1EA || me->m_species == 0x1F2) {
        for (s32 i = 0; i < me->m_count; i++) {
            SetPlain(me, i);
        }
    } else if (me->m_species == 0xAA || me->m_species == 0xAB) {
        for (s32 i = 0; i < me->m_count; i++) {
            if (!me->m_rows[i].m_bits.m_visible && me->m_rows[i].m_bits.m_e == 1 && me->m_rows[i].m_bits.m_f == 1) {
                f_DllSangoZukan_000007E8(me->m_model, i, 0);
                SetPlain(me, i);
            } else {
                f_DllSangoZukan_000007E8(me->m_model, i, 1);
                SetPlain(me, i);
            }
        }
    } else {
        for (s32 i = 0; i < me->m_count; i++) {
            f_DllSangoZukan_000007E8(me->m_model, i, 1);
            SetPlain(me, i);
        }
    }
}
