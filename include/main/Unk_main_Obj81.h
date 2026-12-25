#ifndef INCLUDE_UNK_MAIN_OBJ81_H
#define INCLUDE_UNK_MAIN_OBJ81_H
#include "types.h"
// An object known only by its field +0x81, which callers read through a getter the linker dropped.
struct Unk_main_Obj81 {
    u8 m_0[0x81];
    s8 m_81;
    s8 Get81() const;  // removed getter of m_81
};
#endif
