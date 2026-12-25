//@flags: fpreg
//! DllField:0x000B0E4C _ZN28Unk_DllField_vtable_0010A998D0Ev
//! DllField:0x000B0EAC _ZN28Unk_DllField_vtable_0010A998D1Ev
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/sub_DllField_000713C0.h"
#include "DllField/f_DllField_000712E4_C.h"
static __forceinline void Del(Unk_DllField_vtable_0010A998_Poly *&p) { if (p) { delete p; } }
Unk_DllField_vtable_0010A998::~Unk_DllField_vtable_0010A998() {
    Del(m_c0);
    sub_DllField_000713C0(this);
    f_DllField_000712E4(this);
}
