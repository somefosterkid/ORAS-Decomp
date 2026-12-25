//@flags: fpreg
//! DllField:0x00042A1C sub_DllField_00042A1C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "DllField/sub_DllField_00001330.h"

extern "C" void sub_DllField_00042A1C(Unk_DllField_vtable_00109150 *self) {
    s32 value;
    s32 value2;
    u32 index;
    u8 value3;

    if (self->m_24 == 1) {
        value = 1;
        index = 0;
        do {
            if (sub_DllField_00001330(self->m_30[index]) == 0) {
                value = 0;
            }
            index += 1;
        } while (index < 2U);
        if (value != 0) {
            if (self->m_2ea0 != 0) {
                value3 = self->m_2ea0->m_4;
                value2 = value3 == 2;
                if (value3 == 2) {
                    self->m_2ea0->m_4 = 3U;
                } else {
                    value2 = value3 == 3;
                }
                if (value2) {
                    self->m_24 = 2U;
                }
            }
        }
    }
}
