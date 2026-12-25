#ifndef INCLUDE_UNK_DLLBATTLE_OBJ10P_H
#define INCLUDE_UNK_DLLBATTLE_OBJ10P_H
#include "types.h"
// An object known only by its field +0x10, which callers read through a getter the linker dropped.
struct Unk_DllBattle_Obj10P {
    u8 m_0[0x10];
    u8 *m_10;
    u8 *Get10() const;  // removed getter of m_10
};
#endif
