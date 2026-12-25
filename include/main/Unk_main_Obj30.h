#ifndef INCLUDE_UNK_MAIN_OBJ30_H
#define INCLUDE_UNK_MAIN_OBJ30_H
#include "types.h"
// An object known only by its field +0x30, which callers read through a getter the linker dropped.
struct Unk_main_Obj30 {
    u8 m_0[0x30];
    s32 m_30;
    s32 Get30() const;  // removed getter of m_30
};
#endif
