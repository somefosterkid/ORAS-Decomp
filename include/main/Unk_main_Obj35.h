#ifndef INCLUDE_UNK_MAIN_OBJ35_H
#define INCLUDE_UNK_MAIN_OBJ35_H
#include "types.h"
// An object known only by its field +0x35, which callers read through a getter the linker dropped.
struct Unk_main_Obj35 {
    u8 m_0[0x35];
    u8 m_35;
    u8 Get35() const;  // removed getter of m_35
};
#endif
