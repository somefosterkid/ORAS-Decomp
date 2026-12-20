//@flags: fpreg
//! DllDendouDemo:0x00003A00 _ZN33Unk_DllDendouDemo_vtable_00004360D1Ev
//! DllDendouDemo:0x000039C4 _ZN33Unk_DllDendouDemo_vtable_00004360D0Ev
#include "types.h"
#include "DllDendouDemo/Unk_DllDendouDemo_vtable_00004360.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllDendouDemo_000007A0(...);
extern "C" s32 sub_DllDendouDemo_000007A8(...);

Unk_DllDendouDemo_vtable_00004360::~Unk_DllDendouDemo_vtable_00004360() {
    sub_DllDendouDemo_000007A0(m_14);
    if (m_14 != 0) {
        sub_DllDendouDemo_000007A8();
        _ZdlPv();
    }
}
