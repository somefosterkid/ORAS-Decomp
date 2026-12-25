#ifndef INCLUDE_UNK_DLLBATTLE_OBJE5_H
#define INCLUDE_UNK_DLLBATTLE_OBJE5_H
#include "types.h"
// An object known only by its field +0xE5, which callers read through a getter the linker dropped.
struct Unk_DllBattle_ObjE5 {
    u8 m_0[0xE5];
    s8 m_e5;
    s8 GetE5() const;  // removed getter of m_e5
};
#endif
