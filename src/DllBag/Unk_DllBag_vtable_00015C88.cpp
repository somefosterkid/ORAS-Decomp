#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "proto/sub_DllBag_00000C30.h"
#include "proto/sub_DllBag_00000C38.h"
#include "proto/sub_DllBag_00000C40.h"
#include "proto/sub_DllBag_00000C48.h"
#include "proto/sub_DllBag_00000C50.h"

// destroys the object a member slot points to (null slots are skipped)
static void DestroySlot(Unk_DllBag_vtable_00015C88_Poly **slot) {
    if (*slot != 0) {
        (*slot)->~Unk_DllBag_vtable_00015C88_Poly();
    }
}

//! DllBag:0x00013B80 Unk_DllBag_vtable_00015C88::~Unk_DllBag_vtable_00015C88@D0
//! DllBag:0x00013C04 Unk_DllBag_vtable_00015C88::~Unk_DllBag_vtable_00015C88@D1
Unk_DllBag_vtable_00015C88::~Unk_DllBag_vtable_00015C88() {
    DestroySlot(&m_60);
    sub_DllBag_00000C30(m_c);
    sub_DllBag_00000C38(m_c);
    sub_DllBag_00000C40(m_c);
    if (m_c != 0) {
        m_c->~Unk_DllBag_vtable_00015C88_Poly();
    }
    sub_DllBag_00000C48();
    sub_DllBag_00000C50(m_4);
}
