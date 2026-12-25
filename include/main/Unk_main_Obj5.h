#ifndef INCLUDE_UNK_MAIN_OBJ5_H
#define INCLUDE_UNK_MAIN_OBJ5_H
#include "types.h"
// An object known only by its field +0x5, which callers read through a getter the linker dropped.
struct Unk_main_Obj5 {
    u8 m_0[0x5];
    s8 m_5;
    s8 Get5() const;  // removed getter of m_5
};
#endif
