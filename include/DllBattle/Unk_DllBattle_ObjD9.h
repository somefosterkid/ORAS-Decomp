#ifndef INCLUDE_UNK_DLLBATTLE_OBJD9_H
#define INCLUDE_UNK_DLLBATTLE_OBJD9_H
#include "types.h"
// An object known only by its field +0xD9, which callers read through a getter the linker dropped.
struct Unk_DllBattle_ObjD9 {
    u8 m_0[0xD9];
    u8 m_d9;
    u8 GetD9() const;  // removed getter of m_d9
};
#endif
