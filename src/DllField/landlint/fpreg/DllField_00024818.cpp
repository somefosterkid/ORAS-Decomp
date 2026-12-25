//@flags: fpreg
//! DllField:0x00024818 sub_DllField_00024818
#include "types.h"
#include "DllField/Unk_DllField_00024140.h"
#include "DllField/Unk_DllField_000245F8.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_00001680.h"
#include "DllField/sub_DllField_00001688.h"
#include "DllField/sub_DllField_00001690.h"
#include "DllField/sub_DllField_00001698.h"
#include "DllField/sub_DllField_00000C40.h"

extern "C" s32 sub_DllField_00024818(Unk_DllField_00024140_Self *self, s8 arg1) {
    s32 rec_10[4];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    sub_DllField_00001680(self->m_4->m_48, rec_10, arg1);
    if (sub_DllField_00001688(rec_10, 0xA) == 0) {
        temp_r0 = sub_DllField_00001690(self->m_4->m_1c, -1, 0x123);
        if (temp_r0 != -1) {
            s32 extra = sub_DllField_00001698(self->m_18);
            Unk_main_Cue *o = sub_DllField_00000C40(self->m_4, 0x2754, 0, (u16)temp_r0, extra, 0, 0);
            o->m_28 = arg1;
            return 1;
        }
    }
    if (sub_DllField_00001688(rec_10, 2) == 0) {
        temp_r0_2 = sub_DllField_00001690(self->m_4->m_1c, -1, 0x7F);
        if (temp_r0_2 != -1) {
            Unk_main_Cue *o = sub_DllField_00000C40(self->m_4, 0x2751, 0, (u16)temp_r0_2, 0, 0, 0);
            o->m_28 = arg1;
            return 1;
        }
    }
    if (sub_DllField_00001688(rec_10, 1) == 0) {
        temp_r0_3 = sub_DllField_00001690(self->m_4->m_1c, -1, 0x39);
        if (temp_r0_3 != -1) {
            Unk_main_Cue *o = sub_DllField_00000C40(self->m_4, 0x274F, 0, (u16)temp_r0_3, 0, 0, 0);
            o->m_28 = arg1;
            return 1;
        }
    }
    return 0;
}
