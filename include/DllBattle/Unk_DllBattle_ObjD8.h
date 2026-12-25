#ifndef INCLUDE_UNK_DLLBATTLE_OBJD8_H
#define INCLUDE_UNK_DLLBATTLE_OBJD8_H
#include "types.h"
// An object known only by its field +0xD8, which callers read through a getter the linker dropped.
struct Unk_DllBattle_ObjD8 {
    u8 m_0[0xD8];
    u8 m_d8;
    u8 GetD8() const;  // removed getter of m_d8
};
#endif
