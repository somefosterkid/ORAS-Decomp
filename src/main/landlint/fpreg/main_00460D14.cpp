//@flags: fpreg
//! 0x00460D14 sub_main_00460D14
#include "types.h"
#include "main/Unk_sub_main_00460D14.h"
#include "main/sub_main_00461128.h"

extern "C" Unk_main_00460D14_Record *sub_main_00460D14(Unk_main_00460D14 *self, s32 index) {
    if (index == 0) {
        sub_main_00461128(self);
    }
    if (self->m_61F8.m_2C == 0) {
        if (self->m_61F8.m_2A != 0) {
            return &self->m_61F8;
        }
    }
    s32 number = 0x23 - index;
    if (self->m_61F8.m_2B == number) {
        return &self->m_61F8;
    }
    u32 i = 0;
    do {
        if (self->m_5208[i].m_2B == number) {
            return &self->m_5208[i];
        }
        if (self->m_5208[i + 1].m_2B == number) {
            return &self->m_5208[i + 1];
        }
        i += 2;
    } while (i < 0x1EU);
    if (self->m_6018[0].m_2B == number) {
        return &self->m_6018[0];
    }
    if (self->m_6018[1].m_2B == number) {
        return &self->m_6018[1];
    }
    if (self->m_6018[2].m_2B == number) {
        return &self->m_6018[2];
    }
    if (self->m_6018[3].m_2B == number) {
        return &self->m_6018[3];
    }
    return &data_00630E68;
}
