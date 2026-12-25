#ifndef INCLUDE_UNK_MAIN_OBJ1E8_H
#define INCLUDE_UNK_MAIN_OBJ1E8_H
#include "types.h"
// An object known only by its field +0x1E8, which callers read through a getter the linker dropped.
struct Unk_main_Obj1E8 {
    u8 m_0[0x1E8];
    s32 m_1e8;
    s32 Get1E8() const;  // removed getter of m_1e8
};
#endif
