//! DllField:0x00042A94 sub_DllField_00042A94
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_00042A94(Unk_DllField_vtable_00109150 *self, u16 *ptr) {
    u16 **ptr2;
    u16 *ptr3;
    u16 value;
    u8 value2;

    ptr3 = ptr;
    value = *ptr3;
    if (!((u32) (u8) value >= 0x22U)) {
        value2 = self->m_14e0[(u8) value].m_a0;
        if (value2 == 0) {
            ptr2 = &self->m_14e0[(u8) value].m_ac;
            self->m_14e0[(u8) value].m_a8 = 1;
            *ptr2 = ptr3;
        } else {
            if (value2 == 5) {
                self->m_14e0[(u8) value].m_a8 = 1;
                self->m_14e0[(u8) value].m_ac = ptr3;
                return;
            }
            ptr3 = 0;
            ptr2 = &self->m_14e0[(u8) value].m_ac;
            self->m_14e0[(u8) value].m_a8 = 0;
            *ptr2 = ptr3;
        }
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
