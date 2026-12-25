//@flags: fpreg
//! 0x00419CFC sub_main_00419CFC
#include "types.h"
#include "main/Unk_main_StrWinSub_00419CFC.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "main/sub_main_004CF404.h"
#include "main/sub_main_003A6850.h"
#include "main/sub_main_003A6AD0.h"

extern "C" s32 sub_main_00419CFC(Unk_main_StrWinSub_00419CFC *self) {
    u32 value;
    u32 value2;
    if (self->m_e8 != 0) {
        if (self->m_e4->vf0(self->m_ea) != 0) {
            return 1;
        }
        self->m_e8 = 0;
    }
    if (self->m_e0 == 0) {
        Unk_InputPad *pad = sub_main_00117550(self->m_98, 0);
        if (self->m_d9 == 0 && (sub_main_004C8604(pad, 0x10, 0) != 0 || sub_main_004C8604(pad, 0x20, 0) != 0)
            && self->m_db != 0 && self->m_dd != 0 && self->m_e0 == 0 && self->m_e8 == 0) {
            sub_main_004CF404(self, &value, &value2);
            if (value != 0) {
                value -= 1;
            } else {
                value2 *= 2;
            }
            sub_main_003A6850(self, value, value2);
        }
        s32 result = sub_main_003A6AD0(self);
        self->m_b8 = 0;
        return result;
    }
    s32 next = self->m_e0 - 1;
    self->m_e0 = next;
    if (self->m_ec == 0 && next > 0) {
        self->m_e0 = next - 1;
    }
    return 1;
}
