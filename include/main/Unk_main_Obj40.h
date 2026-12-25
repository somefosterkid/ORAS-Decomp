#ifndef INCLUDE_UNK_MAIN_OBJ40_H
#define INCLUDE_UNK_MAIN_OBJ40_H
#include "types.h"
// An object known only by its field +0x40, which callers read through a getter the linker dropped.
struct Unk_main_Obj40 {
    u8 m_0[0x40];
    s32 m_40;
    s32 Get40() const;  // removed getter of m_40
};
#endif
