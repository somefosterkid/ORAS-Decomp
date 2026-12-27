#ifndef INCLUDE_UNK_DLLBATTLE_OBJC_H
#define INCLUDE_UNK_DLLBATTLE_OBJC_H
#include "types.h"
// An object known only by its field +0xC, which callers read through a getter the linker dropped.
struct Unk_DllBattle_ObjC {
    u8 m_0[0xC];
    u16 m_c;
    u8 pad_e[0x145];
    u8 m_153;
    u16 GetC() const;  // removed getter of m_c
};
#endif
