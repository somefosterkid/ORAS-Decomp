#ifndef INCLUDE_UNK_MAIN_OBJ148_H
#define INCLUDE_UNK_MAIN_OBJ148_H
#include "types.h"
// An object known only by its field +0x148, which callers read through a getter the linker dropped.
struct Unk_main_Obj148 {
    u8 m_0[0x148];
    s32 m_148;
    s32 Get148() const;  // removed getter of m_148
};
#endif
