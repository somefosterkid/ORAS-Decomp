#ifndef INCLUDE_UNK_MAIN_OBJ34P_H
#define INCLUDE_UNK_MAIN_OBJ34P_H
#include "types.h"
// An object known only by its field +0x34, which callers read through a getter the linker dropped.
struct Unk_main_Obj34P {
    u8 m_0[0x34];
    u8 *m_34;
    u8 *Get34() const;  // removed getter of m_34
};
#endif
