//! DllField:0x0008DC1C sub_DllField_0008DC1C
#include "types.h"
#include "DllField/Unk_DllField_0008DC1C.h"
#include "DllField/sub_DllField_0008DC1C.h"
#include "DllField/Unk_000C3168.h"
extern "C" void sub_DllField_0008DC1C(FieldEvTable *self, u32 index) {
    if (index < self->m_dc && self->m_d8[index].m_0 != 0 && self->m_d8[index].m_state != 2) {
    Unk_DllField_Rec15C *e = &self->m_d8[index];  // needed for the match
    if (e->m_state != 0) {
        e->m_state = 2;
        return;
    }
    e->m_c = 0;
    e->m_14 = 0;
    e->m_18 = 0;
    e->m_0 = 0;
    sub_DllField_00000520(reinterpret_cast<Unk_000C3168_Mem *>(e->m_1c), sizeof(e->m_1c));
    }
}
