#ifndef INCLUDE_UNK_DLLPOROCCASE_OBJ10_H
#define INCLUDE_UNK_DLLPOROCCASE_OBJ10_H
#include "types.h"
// An object known only by its field +0x10, which callers read through a getter the linker dropped.
struct Unk_DllPorocCase_Obj10 {
    u8 m_0[0x10];
    u32 m_10;
    void Set10(u32 v);  // removed setter of m_10
};
#endif
