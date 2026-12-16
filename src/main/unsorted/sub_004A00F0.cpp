//@flags: fpreg
#include "Unk_main_vtable_005E1C1C.h"

//! code.bin:0x004A0194 Unk_main_vtable_005E1C1C::~Unk_main_vtable_005E1C1C@D1
//! code.bin:0x004A00F0 Unk_main_vtable_005E1C1C::~Unk_main_vtable_005E1C1C@D0
Unk_main_vtable_005E1C1C::~Unk_main_vtable_005E1C1C() {
    for (s32 i = 0; i < 0x14; i++) {
        if (m_res4[i]) {
            sub_0049F710(m_res4[i]);
            m_res4[i] = 0;
        }
    }
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 2; j++) {
            if (m_res60[i][j]) {
                sub_00139DA4(m_res60[i][j]);
                m_res60[i][j] = 0;
            }
        }
    }
    if (m_54 == 1) {
        sub_00126174(0, 0, 0);
    }
}
