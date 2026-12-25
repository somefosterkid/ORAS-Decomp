#ifndef INCLUDE_UNK_DLLBATTLE_OBJ24_H
#define INCLUDE_UNK_DLLBATTLE_OBJ24_H
#include "types.h"
// An object known only by its field +0x24, which callers read through a getter the linker dropped.
struct Unk_DllBattle_Obj24 {
    u8 m_0[0x24];
    s8 m_24;
    s8 Get24() const;  // removed getter of m_24
};
#endif
