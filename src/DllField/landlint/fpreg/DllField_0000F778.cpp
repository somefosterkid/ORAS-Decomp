//@flags: fpreg
//! DllField:0x0000F778 sub_DllField_0000F778
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "proto/sub_DllField_00000230.h"
#include "DllField/sub_DllField_00000470.h"
#include "DllField/sub_DllField_000007D8.h"
#include "DllField/sub_DllField_00009D40.h"

extern "C" void sub_DllField_0000F778(Unk_DllField_vtable_00106CE0 *self) {
    u32 i;
    sub_DllField_00000230(self->m_5c, self->m_input58, 0);
    i = 0;
    do {
        u8 k = (u8) i;
        if (k < 3U) {
            if ((self->m_78 == 0) || (self->m_79 == k)) {
                Unk_DllField_Zone7 *zone = self->m_zones[k];
                if (zone != 0) {
                    s32 value;
                    if ((zone->m_20 != 0) && (value = zone->m_34, (value != 0))) {
                        Unk_DllField_Zone7::Unk_DllField_ZoneState7 *state = &zone->m_state;  // needed for the match
                        if ((state->m_38ed == 0) && (state->m_38ee == 0)) {
                            s32 value2;
                            if (value < 0) {
                                value = 0 - value;
                            }
                            sub_DllField_000007D8(zone->m_20, value);
                            value2 = zone->m_2c;
                            if (value2 < 0) {
                                value2 = 0 - value2;
                            }
                            sub_DllField_00000470(zone->m_20, (f32) value2);
                        }
                    }
                    zone->m_state.m_38ee = 0;
                }
            }
        }
        i += 1;
    } while (i < 3U);
    if (self->m_80 != 0) {
        sub_DllField_00009D40(self->m_80);
    }
}
