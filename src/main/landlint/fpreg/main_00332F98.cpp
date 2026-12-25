//@flags: fpreg
//! 0x00332F98 sub_main_00332F98
#include "types.h"
#include "Unk_main_vtable_005DC668.h"

extern "C" void sub_main_00332F98(Unk_main_vtable_005DC668 *self, s8 arg1, s32 arg2) {
    Unk_main_vtable_005DC668_Node *var_r5;

    self->m_param.m_5f = arg1;
    var_r5 = self->m_head;
    if (var_r5 != 0) {
        do {
            Unk_ChannelRamp *ramp = &var_r5->m_178;
            u16 cur = ramp->m_count;
            u16 maxv = ramp->m_length;
            u8 var_r6;
            if (arg1 != 0) {
                var_r6 = 0;
            } else {
                var_r6 = 0xFF;
            }
            u32 q = (u32) (arg2 + 4) / 5U;
            u16 step = (u16) q;
            u8 var_r0;
            if ((u32) cur >= (u32) maxv) {
                var_r0 = ramp->m_to;
            } else {
                u8 hi = ramp->m_to;
                var_r0 = ((s32) ((hi - ramp->m_from) * cur) / (s32) maxv) + ramp->m_from;
            }
            ramp->m_from = var_r0;
            ramp->m_to = var_r6;
            ramp->m_length = step;
            ramp->m_count = 0U;
            var_r5 = var_r5->m_next;
        } while (var_r5 != 0);
    }
}
