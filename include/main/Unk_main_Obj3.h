#ifndef INCLUDE_UNK_MAIN_OBJ3_H
#define INCLUDE_UNK_MAIN_OBJ3_H
#include "types.h"
// An object known only by its field +0x3, which callers read through a getter the linker dropped.
struct Unk_main_Obj3 {
    u8 m_0[0x3];
    s8 m_3;
    s8 Get3() const;  // removed getter of m_3
};
#endif
