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

extern "C" s32 sub_DllField_00024818(Unk_DllField_00024140_Self *self, s8 dir) {
    s32 rec_10[4];
    s32 value;
    s32 value2;
    s32 value3;
    sub_DllField_00001680(self->m_4->m_48, rec_10, dir);
    if (sub_DllField_00001688(rec_10, 0xA) == 0) {
        value = sub_DllField_00001690(self->m_4->m_1c, -1, 0x123);
        if (value != -1) {
            s32 extra = sub_DllField_00001698(self->m_18);
            Unk_main_Cue *o = sub_DllField_00000C40(self->m_4, 0x2754, 0, (u16)value, extra, 0, 0);
            o->m_28 = dir;
            return 1;
        }
    }
    if (sub_DllField_00001688(rec_10, 2) == 0) {
        value2 = sub_DllField_00001690(self->m_4->m_1c, -1, 0x7F);
        if (value2 != -1) {
            Unk_main_Cue *o = sub_DllField_00000C40(self->m_4, 0x2751, 0, (u16)value2, 0, 0, 0);
            o->m_28 = dir;
            return 1;
        }
    }
    if (sub_DllField_00001688(rec_10, 1) == 0) {
        value3 = sub_DllField_00001690(self->m_4->m_1c, -1, 0x39);
        if (value3 != -1) {
            Unk_main_Cue *o = sub_DllField_00000C40(self->m_4, 0x274F, 0, (u16)value3, 0, 0, 0);
            o->m_28 = dir;
            return 1;
        }
    }
    return 0;
}
