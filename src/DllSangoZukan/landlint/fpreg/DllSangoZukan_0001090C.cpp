//@flags: fpreg
//! DllSangoZukan:0x0001090C Unk_DllSangoZukan_vtable_00030F60::~Unk_DllSangoZukan_vtable_00030F60@D0
// twin of DllSangoZukan:0x0000C2B4 Unk_DllSangoZukan_vtable_00030F60::~Unk_DllSangoZukan_vtable_00030F60@D0 (tools/g6/twinxfer.py, distance 1)
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F60.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
#include "proto/sub_DllSangoZukan_000002B0.h"

Unk_DllSangoZukan_vtable_00030F60::~Unk_DllSangoZukan_vtable_00030F60() {
    if (m_4 != 0) {
        sub_DllSangoZukan_000002B0(0, 0, 0);
    }
}