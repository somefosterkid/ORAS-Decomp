#ifndef INCLUDE_UNK_DLLBATTLE_OBJE3_H
#define INCLUDE_UNK_DLLBATTLE_OBJE3_H
#include "types.h"
// An object known only by its field +0xE3, which callers read through a getter the linker dropped.
struct Unk_DllBattle_ObjE3 {
    u8 m_0[0xE3];
    u8 m_e3;
    u8 GetE3() const;  // removed getter of m_e3
};
#endif
