//! DllSangoZukan:0x00027784 _ZN33Unk_DllSangoZukan_vtable_00031070D1Ev
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);

Unk_DllSangoZukan_vtable_00031070::~Unk_DllSangoZukan_vtable_00031070() {
    if (m_4 != 0) {
        sub_DllSangoZukan_000002B0(0, 0, 0);
    }
}
