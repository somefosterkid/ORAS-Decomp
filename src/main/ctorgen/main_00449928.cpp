//@flags: fpreg
//! 0x00449964 _ZN24Unk_main_vtable_005E05F4D1Ev
//! 0x00449928 _ZN24Unk_main_vtable_005E05F4D0Ev
#include "types.h"
#include "Unk_main_vtable_005E05F4.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_0012BA8C(...);
extern "C" s32 sub_main_0041B738(...);

Unk_main_vtable_005E05F4::~Unk_main_vtable_005E05F4() {
    m_c0 = 0;
    if (m_c9 != 0) {
        sub_main_0012BA8C();
        sub_main_0041B738();
    }
}
