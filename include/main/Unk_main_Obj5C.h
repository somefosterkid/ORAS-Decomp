#ifndef INCLUDE_UNK_MAIN_OBJ5C_H
#define INCLUDE_UNK_MAIN_OBJ5C_H
#include "types.h"
struct Unk_main_0045xxxxObj;
// An object known only by its field +0x5C, which callers read through a getter the linker dropped.
struct Unk_main_Obj5C {
    u8 m_0[0x5C];
    Unk_main_0045xxxxObj *m_5c;
    Unk_main_0045xxxxObj *Get5C() const;  // removed getter of m_5c
};
#endif
