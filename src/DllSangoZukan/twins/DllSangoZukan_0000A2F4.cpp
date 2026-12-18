//! DllSangoZukan:0x0000A2F4 Unk_DllSangoZukan_vtable_00030B8C::~Unk_DllSangoZukan_vtable_00030B8C@D1
// twin of DllSangoZukan:0x000047F4 Unk_DllSangoZukan_vtable_00030B8C::~Unk_DllSangoZukan_vtable_00030B8C@D1 (tools/g6/twinxfer.py, distance 1)
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B8C.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);

Unk_DllSangoZukan_vtable_00030B8C::~Unk_DllSangoZukan_vtable_00030B8C() {
    if (m_4 != 0) {
        sub_DllSangoZukan_000002B0(0, 0, 0);
    }
}