#ifndef INCLUDE_UNK_MAIN_OBJ2D_H
#define INCLUDE_UNK_MAIN_OBJ2D_H
#include "types.h"
// An object known only by its field +0x2D, which callers read through a getter the linker dropped.
struct Unk_main_Obj2D {
    u8 m_0[0x2D];
    u8 m_2d;
    void Set2D(u8 v);  // removed setter of m_2d
};
#endif
