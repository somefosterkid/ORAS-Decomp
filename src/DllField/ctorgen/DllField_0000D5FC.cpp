//! DllField:0x0000D5FC _ZN28Unk_DllField_vtable_00106CA4D1Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CA4.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_DllField_00000598(...);

Unk_DllField_vtable_00106CA4::~Unk_DllField_vtable_00106CA4() {
    sub_DllField_00000598(&m_4, m_8, &m_8);
}
