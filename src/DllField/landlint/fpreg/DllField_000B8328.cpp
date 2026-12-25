//@flags: fpreg
//! DllField:0x000B8328 sub_DllField_000B8328
#include "types.h"
#include "DllField/Unk_DllField_000B8328.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/sub_DllField_000052F0.h"
#include "DllField/sub_DllField_000052F8.h"
#include "DllField/sub_DllField_00005300.h"

extern "C" void sub_DllField_000B8328(Unk_DllField_000B8328* self, Unk_FieldUnit_0016BD7C* req)
{
    if (self->m_A1 != 0) return;
    Unk_FieldUnit_0016BD7C* q = sub_DllField_000005C8(self->m_18->m_38);
    int kind = sub_DllField_000005C0(req);
    Unk_Key16_0016BD7C key;
    key = sub_DllField_000005A0(req);
    if (sub_DllField_00000768(q, key)) return;
    if (kind != 18) {
        if (kind != 9) return;
        self->m_60.m_words[2] = self->m_48;
        self->m_60.m_words[3] = self->m_4C;
        self->m_60.m_words[1] = self->m_2C;
        self->m_60.f.m_10 = 3;
        self->m_60.f.m_28 = 30;
        self->m_60.f.m_2c = 0;
        self->m_60.f.m_2d = 0;
        self->m_60.f.m_2e = 0;
        self->m_5C = sub_DllField_00003C78(self->m_1C, &self->m_60);
        self->m_5C->Unk2(self->m_1C);
        sub_DllField_00000808(self->m_8);
        sub_DllField_000052F0(self->m_58);
        self->m_A1 = 1;
        if (self->m_54 != 0) sub_DllField_000052F8(self->m_54);
        self->m_A0 = 0;
        self->m_40 = 5;
    } else {
        Unk_FieldUnit_Group_004E73AC* data = sub_DllField_00003D08(req);
        Unk_Key16_0016BD7C other;
        other = sub_DllField_000005A0(req);
        sub_DllField_00005300(q, &other, data->m_18);
        self->m_A1 = 1;
        self->m_A2 = 1;
        sub_DllField_00000890(req);
    }
}
