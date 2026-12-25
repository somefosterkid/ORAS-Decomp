#ifndef INCLUDE_UNK_MAIN_OBJE0_H
#define INCLUDE_UNK_MAIN_OBJE0_H
#include "types.h"
// An object known only by its field +0xE0, which callers read through a getter the linker dropped.
struct Unk_main_ObjE0 {
    u8 m_0[0xE0];
    s32 m_e0;
    s32 GetE0() const;  // removed getter of m_e0
};
#endif
