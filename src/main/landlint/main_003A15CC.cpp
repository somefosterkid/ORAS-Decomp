//! 0x003A15CC sub_main_003A15CC
#include "types.h"
#include "main/Unk_main_State_003A15CC.h"
#include "main/sub_main_003A15CC.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_main_0049A658.h"

extern "C" s32 sub_main_003A15CC(Unk_main_State_003A15CC *self) {
    if (self->m_0 != 1) {
        self->m_14 = 0;
        self->m_18 = 0;
        self->m_1c = 0;
        self->m_20 = 0;
        self->m_28 = 0;
        self->m_24 = 0;
        if (self->m_4 != 0) {
            sub_main_00139DA4(self->m_8);
            self->m_4 = 0;
            self->m_8 = self->m_c;
        }
        return 1;
    }
    if ((self->m_14 != 0) && (sub_main_0036ECC4(self->m_14) != 0)) {
        return 0;
    }
    self->m_14 = 0;
    self->m_18 = 0;
    self->m_1c = 0;
    self->m_20 = 0;
    self->m_28 = 0;
    self->m_24 = 0;
    if (self->m_4 != 0) {
        sub_main_00139DA4(self->m_8);
        self->m_4 = 0;
        self->m_8 = self->m_c;
    }
    return 1;
}
