#ifndef INCLUDE_UNK_MAIN_OBJD8_H
#define INCLUDE_UNK_MAIN_OBJD8_H
#include "types.h"
// An object known only by its field +0xD8, which callers read through a getter the linker dropped.
struct Unk_main_ObjD8 {
    u8 m_0[0xD8];
    u8 m_d8;
    void SetD8(u8 v);  // removed setter of m_d8
};
#endif
