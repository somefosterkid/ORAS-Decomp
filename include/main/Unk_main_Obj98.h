#ifndef INCLUDE_UNK_MAIN_OBJ98_H
#define INCLUDE_UNK_MAIN_OBJ98_H
#include "types.h"
// An object known only by its field +0x98, which callers read through a getter the linker dropped.
struct Unk_main_Obj98 {
    u8 m_0[0x98];
    s32 m_98;
    s32 Get98() const;  // removed getter of m_98
};
#endif
