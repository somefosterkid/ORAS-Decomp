//@flags: fpreg
//! 0x00332F98 sub_main_00332F98
#include "types.h"
#include "Unk_main_vtable_005DC668.h"

extern "C" void sub_main_00332F98(Unk_main_vtable_005DC668 *self, s8 value, s32 value2) {
    Unk_main_vtable_005DC668_Node *node;

    self->m_param.m_5f = value;
    node = self->m_head;
    if (node != 0) {
        do {
            Unk_ChannelRamp *ramp = &node->m_178;
            u16 cur = ramp->m_count;
            u16 maxv = ramp->m_length;
            u8 value3;
            if (value != 0) {
                value3 = 0;
            } else {
                value3 = 0xFF;
            }
            u32 q = (u32) (value2 + 4) / 5U;
            u16 step = (u16) q;
            u8 value4;
            if ((u32) cur >= (u32) maxv) {
                value4 = ramp->m_to;
            } else {
                u8 hi = ramp->m_to;
                value4 = ((s32) ((hi - ramp->m_from) * cur) / (s32) maxv) + ramp->m_from;
            }
            ramp->m_from = value4;
            ramp->m_to = value3;
            ramp->m_length = step;
            ramp->m_count = 0U;
            node = node->m_next;
        } while (node != 0);
    }
}
