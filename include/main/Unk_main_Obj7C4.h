#ifndef INCLUDE_UNK_MAIN_OBJ7C4_H
#define INCLUDE_UNK_MAIN_OBJ7C4_H
#include "types.h"
// An object known only by its field +0x7C4, which callers read through a getter the linker dropped.
struct Unk_main_Obj7C4 {
    u8 m_0[0x7C4];
    s32 m_7c4;
    s32 Get7C4() const;  // removed getter of m_7c4
};
#endif
