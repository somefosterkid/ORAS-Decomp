#ifndef INCLUDE_UNK_DLLBATTLE_OBJ1_H
#define INCLUDE_UNK_DLLBATTLE_OBJ1_H
#include "types.h"
// An object known only by its field +0x1, which callers read through a getter the linker dropped.
struct Unk_DllBattle_Obj1 {
    u8 m_0[0x1];
    u8 m_1;
    u8 Get1() const;  // removed getter of m_1
};
#endif
