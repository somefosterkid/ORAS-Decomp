//! 0x0045A348 sub_main_0045A348
#include "types.h"
#include "main/Unk_0045A348.h"
extern "C" s32 sub_main_0045A348(Unk_0045A348 *self, s32 id, const Unk_0045A348_Key *key)
{
    for (u32 i = 0; i < self->m_7; i++) {
        if (self->m_8[i] == id) {
            bool same = true;
            same &= self->m_198[i].m_0 == key->m_0;
            same &= self->m_198[i].m_4 == key->m_4;
            same &= self->m_198[i].m_5 == key->m_5;
            same &= self->m_198[i].m_6 == key->m_6;
            same &= self->m_198[i].m_7 == key->m_7;
            same &= self->m_198[i].m_8 == key->m_8;
            same &= self->m_198[i].m_9 == key->m_9;
            same &= self->m_198[i].m_a == key->m_a;
            if (same) return 1;
        }
    }
    return 0;
}
