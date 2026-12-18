//@flags: fpreg
//! DllSangoZukan:0x0000A2B8 Unk_DllSangoZukan_vtable_00030B8C::~Unk_DllSangoZukan_vtable_00030B8C@D0
// twin of DllSangoZukan:0x0000C2B4 Unk_DllSangoZukan_vtable_00030B8C::~Unk_DllSangoZukan_vtable_00030B8C@D0 (tools/g6/twinxfer.py, distance 1)
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B8C.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
#include "proto/sub_DllSangoZukan_000002B0.h"

Unk_DllSangoZukan_vtable_00030B8C::~Unk_DllSangoZukan_vtable_00030B8C() {
    if (m_4 != 0) {
        sub_DllSangoZukan_000002B0(0, 0, 0);
    }
}