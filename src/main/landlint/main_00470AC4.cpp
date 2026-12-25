//! 0x00470AC4 sub_main_00470AC4
#include "types.h"
#include "main/Unk_main_00470AC4.h"

extern "C" void sub_main_0047171C(Unk_main_00470AC4 *self, u32 *slot, u32 arg2, s32 id, u32 arg4);

static __forceinline void Put(Unk_main_00470AC4 *self, u32 *slot, const u32 &arg2, s32 id) { sub_main_0047171C(self, slot, arg2, id, self->m_10->m_4); }
extern "C" void sub_main_00470AC4(Unk_main_00470AC4 *self, Unk_main_00470AC4_Info *info,
                                  Unk_main_00470AC4_Item *item, Unk_main_00470AC4_Flags *flags)
{
    if (info->m_28 != -1) {
        if (info->m_31) {
            sub_main_0047171C(self, &self->m_1f0, info->m_0, info->m_2c, self->m_10->m_4);
        } else {
            sub_main_0047171C(self, &self->m_1f0, info->m_0, info->m_28, self->m_10->m_4);
        }
        if (info->m_30) {
            if (info->m_33) {
                sub_main_0047171C(self, &self->m_1f8, info->m_0, info->m_2c + 3, self->m_10->m_4);
            } else {
                sub_main_0047171C(self, &self->m_1f8, info->m_0, info->m_2c + 2, self->m_10->m_4);
            }
        } else {
            if (info->m_33) {
                sub_main_0047171C(self, &self->m_1f8, info->m_0, info->m_28 + 3, self->m_10->m_4);
            } else {
                sub_main_0047171C(self, &self->m_1f8, info->m_0, info->m_28 + 2, self->m_10->m_4);
            }
        }
        if (info->m_32) {
            sub_main_0047171C(self, &self->m_1f4, info->m_0, info->m_2c + 1, self->m_10->m_4);
        } else {
            sub_main_0047171C(self, &self->m_1f4, info->m_0, info->m_28 + 1, self->m_10->m_4);
        }
        if (flags->m_d) {
            if (info->m_30) {
                sub_main_0047171C(self, &self->m_1fc, info->m_0, info->m_2c + 4, self->m_10->m_4);
            } else {
                sub_main_0047171C(self, &self->m_1fc, info->m_0, info->m_28 + 4, self->m_10->m_4);
            }
        }
        s32 id;
        if (flags->m_11) {
            id = (!(info->m_32) ? info->m_28 : info->m_2c) + 6;
        } else {
            id = (info->m_32 ? info->m_2c : info->m_28) + 5;
        }
        sub_main_0047171C(self, &self->m_200, info->m_0, id, self->m_10->m_4);
        sub_main_0047171C(self, &self->m_204, info->m_0, info->m_28 + 7, self->m_10->m_4);
    }
    if (item && item->m_0 == 0x2a9) {
        if (item->m_2 == 0 && flags->m_11 == 0) {
            Put(self, &self->m_208, info->m_0, info->m_28 + 0xd);
        }
    }
}
