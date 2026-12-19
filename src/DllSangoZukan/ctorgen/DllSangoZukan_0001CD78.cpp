//@flags: fpreg
//! DllSangoZukan:0x0001CD78 _ZN33Unk_DllSangoZukan_vtable_00030FACD1Ev
//! DllSangoZukan:0x0001CD3C _ZN33Unk_DllSangoZukan_vtable_00030FACD0Ev
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00030FAC.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);

Unk_DllSangoZukan_vtable_00030FAC::~Unk_DllSangoZukan_vtable_00030FAC() {
    if (m_index != 0) {
        sub_DllSangoZukan_000002B0(0, 0, 0);
    }
}
