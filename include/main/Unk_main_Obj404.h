#ifndef INCLUDE_UNK_MAIN_OBJ404_H
#define INCLUDE_UNK_MAIN_OBJ404_H
#include "types.h"
// An object known only by its field +0x404, which callers read through a getter the linker dropped.
struct Unk_main_Obj404 {
    u8 m_0[0x404];
    s32 m_404;
    s32 Get404() const;  // removed getter of m_404
};
#endif
