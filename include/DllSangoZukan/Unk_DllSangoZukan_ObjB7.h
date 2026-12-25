#ifndef INCLUDE_UNK_DLLSANGOZUKAN_OBJB7_H
#define INCLUDE_UNK_DLLSANGOZUKAN_OBJB7_H
#include "types.h"
// An object known only by its field +0xB7, which callers read through a getter the linker dropped.
struct Unk_DllSangoZukan_ObjB7 {
    u8 m_0[0xB7];
    u8 m_b7;
    void SetB7(u8 v);  // removed setter of m_b7
};
#endif
