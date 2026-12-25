#ifndef INCLUDE_UNK_DLLBATTLE_OBJE4_H
#define INCLUDE_UNK_DLLBATTLE_OBJE4_H
#include "types.h"
// An object known only by its field +0xE4, which callers read through a getter the linker dropped.
struct Unk_DllBattle_ObjE4 {
    u8 m_0[0xE4];
    u8 m_e4;
    u8 m_e5;
    s8 m_e6;
    u8 GetE4() const;  // removed getter of m_e4
    s8 GetE6() const;  // removed getter of m_e6
};
#endif
