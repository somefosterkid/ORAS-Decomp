//! 0x00464B34 sub_main_00464B34 //@flags: O2
#include "types.h"
#include "main/Unk_sub_main_0041DD0C.h"
#include "main/Unk_sub_main_004EA9D8_Arg0.h"
#include "proto/sub_main_004A5A70.h"
#include "main/sub_main_004A5A08.h"
extern "C" void sub_main_00464B34(Unk_sub_main_004EA9D8_Arg0 *self, s32 on) {
    Unk_sub_main_0041DD0C_Info info;
    s16 v = -1;
    if (self->m_d == 0) {
        if (on != 0) v = 0x6D;
        sub_main_004A5A70(1, &info, &self->m_38);
        info.m_16 = v;
        sub_main_004A5A08(1, &self->m_38, &info);
    } else {
        if (on != 0) v = 0xCB;
        sub_main_004A5A70(0, &info, &self->m_38);
        info.m_18 = v;
        sub_main_004A5A08(0, &self->m_38, &info);
    }
    self->m_152 = (self->m_152 & ~1) | on;
}
