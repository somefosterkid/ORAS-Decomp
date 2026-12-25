#ifndef INCLUDE_UNK_MAIN_OBJ54_H
#define INCLUDE_UNK_MAIN_OBJ54_H
#include "types.h"
// An object known only by its field +0x54, which callers read through a getter the linker dropped.
struct Unk_main_Obj54 {
    u8 m_0[0x54];
    s8 m_54;
    s8 Get54() const;  // removed getter of m_54
};
#endif
