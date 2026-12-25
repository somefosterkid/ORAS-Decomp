#ifndef INCLUDE_UNK_DLLBATTLE_OBJFC_H
#define INCLUDE_UNK_DLLBATTLE_OBJFC_H
#include "types.h"
// An object known only by its field +0xFC, which callers read through a getter the linker dropped.
struct Unk_DllBattle_ObjFC {
    u8 m_0[0xFC];
    u8 m_fc;
    u8 GetFC() const;  // removed getter of m_fc
};
#endif
