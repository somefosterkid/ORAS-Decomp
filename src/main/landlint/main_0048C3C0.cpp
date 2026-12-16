//@flags: fpreg
//! 0x0048C3C0 _ZN24Unk_main_vtable_005E1488D0Ev
#include "types.h"
#include "Unk_main_vtable_005E1488.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 __aeabi_vec_dtor(...);
extern "C" s32 sub_main_0048BE18(...);

extern s32 sub_main_0048BAC4;

Unk_main_vtable_005E1488::~Unk_main_vtable_005E1488() {
    sub_main_0048BE18();
    __aeabi_vec_dtor(&m_8, &sub_main_0048BAC4, 0x24, 4);
}
