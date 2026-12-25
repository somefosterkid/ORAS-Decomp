#ifndef INCLUDE_UNK_DLLBATTLE_OBJ2_H
#define INCLUDE_UNK_DLLBATTLE_OBJ2_H
#include "types.h"
// An object known only by its field +0x2, which callers read through a getter the linker dropped.
struct Unk_DllBattle_Obj2 {
    u8 m_0[0x2];
    u8 m_2;
    void Set2(u8 v);  // removed setter of m_2
};
#endif
