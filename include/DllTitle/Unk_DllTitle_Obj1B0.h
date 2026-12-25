#ifndef INCLUDE_UNK_DLLTITLE_OBJ1B0_H
#define INCLUDE_UNK_DLLTITLE_OBJ1B0_H
#include "types.h"
// An object known only by its field +0x1B0, which callers read through a getter the linker dropped.
struct Unk_DllTitle_Obj1B0 {
    u8 m_0[0x1B0];
    s32 m_1b0;
    s32 Get1B0() const;  // removed getter of m_1b0
};
#endif
