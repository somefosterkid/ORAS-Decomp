#ifndef INCLUDE_UNK_DLLBATTLE_OBJ4_H
#define INCLUDE_UNK_DLLBATTLE_OBJ4_H
#include "types.h"
// An object known only by its field +0x4, which callers read through a getter the linker dropped.
struct Unk_DllBattle_Obj4 {
    u8 m_0[0x4];
    s32 m_4;
    s32 Get4() const;  // removed getter of m_4
};
#endif
