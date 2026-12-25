#ifndef INCLUDE_UNK_MAIN_OBJ28_H
#define INCLUDE_UNK_MAIN_OBJ28_H
#include "types.h"
// An object known only by its field +0x28, which callers read through a getter the linker dropped.
struct Unk_main_Obj28 {
    u8 m_0[0x28];
    s8 m_28;
    s8 Get28() const;  // removed getter of m_28
};
#endif
