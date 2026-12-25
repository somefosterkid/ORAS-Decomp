//! DllField:0x00042B30 sub_DllField_00042B30
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "DllField/Unk_DllField_ElemArray1768.h"

  // needed for the match
extern "C" void sub_DllField_00042B30(Unk_DllField_vtable_00109150 *self, s32 id) {
    for (u32 i = 0; i < 0x21; i++) {
        if (self->m_40[i].m_0 == id) {
            Unk_DllField_Elem4220C *p = &self->m_40[i];  // needed for the match
            if (p != 0) {
                sub_DllField_00001768(&p->m_8, 1);
                if (p->m_4 != 0) {
                    sub_DllField_00001768(&p->m_54, 1);
                }
                p->m_0 = 0;
            }
            return;
        }
    }
}
