#ifndef INCLUDE_UNK_MAIN_OBJ5C_H
#define INCLUDE_UNK_MAIN_OBJ5C_H
#include "types.h"
struct Unk_main_vtable_005DCC80_Target;
// An object known only by its fields +0x10 and +0x5C, which callers read through getters the linker dropped.
struct Unk_main_Obj5C {
    u8 m_0[0x10];
    void *m_10;
    void *Get10() const;  // removed getter of m_10
    u8 m_14[0x48];
    Unk_main_vtable_005DCC80_Target *m_5c;
    Unk_main_vtable_005DCC80_Target *Get5C() const;  // removed getter of m_5c
};
#endif
