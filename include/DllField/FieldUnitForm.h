// FieldUnit::RequestForm: the inline copy of DllField:0x00088138 (asks for a movement form; 0x14 = none asked).
#pragma once
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"  // with 0x00000330 (FieldStickCommand.h)
#include "proto/sub_DllField_00000420.h"

inline void Unk_DllField_vtable_0010A848::RequestForm(u8 form, u16 arg) {
    if (m_694 != 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    if (m_25 != 0x14) {
        sub_DllField_00000420(0, 0, 0);
    }
    m_25 = form;
    m_28 = -1;
    m_2a = arg;
    m_694 = 0;
    m_26 = 0x14;
}
