//@flags: fpreg
//! DllDendouPC:0x000031F4 _ZN31Unk_DllDendouPC_vtable_0000433CD1Ev
//! DllDendouPC:0x000031B8 _ZN31Unk_DllDendouPC_vtable_0000433CD0Ev
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_vtable_0000433C.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllDendouPC_00000610(...);
extern "C" s32 sub_DllDendouPC_00000618(...);

Unk_DllDendouPC_vtable_0000433C::~Unk_DllDendouPC_vtable_0000433C() {
    sub_DllDendouPC_00000610(m_14);
    if (m_14 != 0) {
        sub_DllDendouPC_00000618();
        _ZdlPv();
    }
}
