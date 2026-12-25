#ifndef INCLUDE_UNK_DLLTOWNMAP_OBJ7C_H
#define INCLUDE_UNK_DLLTOWNMAP_OBJ7C_H
#include "types.h"
// An object known only by its field +0x7C, which callers read through a getter the linker dropped.
struct Unk_DllTownmap_Obj7C {
    u8 m_0[0x7C];
    u8 m_7c;
    void Set7C(u8 v);  // removed setter of m_7c
};
#endif
