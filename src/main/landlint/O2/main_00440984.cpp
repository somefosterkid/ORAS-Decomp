//@flags: O2
//! 0x00440984 sub_main_00440984
#include "types.h"
#include "main/Unk_main_00440984.h"

extern "C" void sub_main_00440984(Unk_main_00440984 *self, const Unk_main_00440984_Item *item)
{
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;

    if (self->m_2c < self->vf3()) {
        v0 = item->m_0;
        v1 = item->m_4;
        v2 = item->m_8;
        v3 = item->m_c;
        self->m_2c = self->m_2c + 1;
        self->m_18.m_0 = v0;
        self->m_18.m_4 = v1;
        self->m_18.m_8 = v2;
        self->m_18.m_c = v3;
    }
}
