//@flags: fpreg
//! DllSangoZukan:0x000094C4 _ZN33Unk_DllSangoZukan_vtable_00030B40D1Ev
//! DllSangoZukan:0x00009488 _ZN33Unk_DllSangoZukan_vtable_00030B40D0Ev
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
#include "proto/sub_DllSangoZukan_000002B0.h"

Unk_DllSangoZukan_vtable_00030B40::~Unk_DllSangoZukan_vtable_00030B40() {
    if (m_started != 0) {
        sub_DllSangoZukan_000002B0(0, 0, 0);
    }
}
