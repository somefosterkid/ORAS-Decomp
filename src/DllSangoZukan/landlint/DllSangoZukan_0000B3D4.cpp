//@flags: fpreg
//! DllSangoZukan:0x0000B3D4 _ZN33Unk_DllSangoZukan_vtable_00030CB4D1Ev
//! DllSangoZukan:0x0000B398 _ZN33Unk_DllSangoZukan_vtable_00030CB4D0Ev
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00030CB4.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
#include "proto/sub_DllSangoZukan_000002B0.h"

Unk_DllSangoZukan_vtable_00030CB4::~Unk_DllSangoZukan_vtable_00030CB4() {
    if (m_index != 0) {
        sub_DllSangoZukan_000002B0(0, 0, 0);
    }
}
