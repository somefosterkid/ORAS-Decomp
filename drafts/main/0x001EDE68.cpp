//@flags: fpreg
//! 0x001EDE68 sub_main_001EDE68
#include "types.h"
#include "main/Unk_main_struct_001EDE68.h"
#include "proto/sub_main_0033A2A8.h"

extern "C" s32 sub_main_001EA630(Unk_main_struct_001EDE68_Dev *dev, u8 *state);
extern "C" s32 sub_main_001ED8AC(Unk_main_struct_001EDE68 *self, Unk_main_struct_001EDE68_Rec *rec);
extern "C" s32 sub_main_0036D55C(s32 handle, s32 a1, s32 a2, u8 *buf, s32 a4, s32 a5);
extern "C" s32 sub_main_0036D710(s32 handle, s32 a1, s32 a2, u8 *buf, s64 a4);
extern "C" s32 sub_main_00441648(s32 a0, u32 a1, Unk_main_struct_001EDE68_Rec *rec);
extern "C" void sub_00126174(s32 a0, const void *a1);
extern "C" u8 data_00581BCC[];
s32 sub_0014E390();

extern "C" s32 sub_main_001EDE68(Unk_main_struct_001EDE68 *self) {
    Unk_main_struct_001EDE68 * self_l = self;
    if (sub_main_001EA630(self_l->m_360, &self_l->m_e130) == 0) {
        return 1;
    }
    u8 state = self_l->m_e130;
    if (state == 0) {
        Unk_main_struct_001EDE68_Dev *dev = self_l->m_360;
        s32 v_350 = self_l->m_350;
        if (sub_main_0036D55C(dev->m_0, v_350, 0xF, self_l->m_db0c, self_l->m_35c, 0xC80) != 0) {
            sub_00126174(3, data_00581BCC);
            sub_main_0033A2A8(2);
            {
                Unk_main_struct_001EDE68_Dev * dev_in = dev;
                dev_in->m_42c = 7;
            }
            self_l->m_354 = 7;
            return 1;
        }
    } else if (state == 3) {
        if (sub_main_001ED8AC(self_l, &self_l->m_330) != 0) {
            self_l->m_354 = 5;
            return 0;
        }
    } else if (state == 1) {
        if (self_l->m_8 != 0x64) {
            Unk_main_struct_001EDE68_Dev * v_360 = self_l->m_360;
            s32 v_350_2 = self_l->m_350;
            if (sub_main_0036D710(v_360->m_0, v_350_2, 0xF, self_l->m_db0c, 0xC80) != 0) {
                sub_main_0033A2A8(2);
                self_l->m_354 = 4;
                return 1;
            }
        } else {
            s32 handle = sub_0014E390();
            for (u32 i = 0; i < self_l->m_8; i++) {
                Unk_main_struct_001EDE68_Rec rec;
                rec.m_0 = 0;
                rec.m_8 = self_l->m_10[i];
                if (sub_main_00441648(handle, 0, &rec) == 0) {
                    Unk_main_struct_001EDE68_Rec found = rec;
                    return sub_main_001ED8AC(self_l, &found);
                }
            }
        }
    }
    return 0;
}
