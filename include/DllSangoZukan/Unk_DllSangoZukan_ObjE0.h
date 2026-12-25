#ifndef INCLUDE_UNK_DLLSANGOZUKAN_OBJE0_H
#define INCLUDE_UNK_DLLSANGOZUKAN_OBJE0_H
#include "types.h"
// An object known only by its field +0xE0, which callers read through a getter the linker dropped.
struct Unk_DllSangoZukan_ObjE0 {
    u8 m_0[0xE0];
    u32 m_e0;
    void SetE0(u32 v);  // removed setter of m_e0
};
#endif
