#ifndef INCLUDE_UNK_MAIN_OBJ91_H
#define INCLUDE_UNK_MAIN_OBJ91_H
#include "types.h"
// An object known only by its field +0x91, which callers read through a getter the linker dropped.
struct Unk_main_Obj91 {
    u8 m_0[0x91];
    s8 m_91;
    s8 Get91() const;  // removed getter of m_91
};
#endif
