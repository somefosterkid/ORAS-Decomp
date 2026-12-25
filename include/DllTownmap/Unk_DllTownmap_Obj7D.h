#ifndef INCLUDE_UNK_DLLTOWNMAP_OBJ7D_H
#define INCLUDE_UNK_DLLTOWNMAP_OBJ7D_H
#include "types.h"
// An object known only by its field +0x7D, which callers read through a getter the linker dropped.
struct Unk_DllTownmap_Obj7D {
    u8 m_0[0x7D];
    u8 m_7d;
    void Set7D(u8 v);  // removed setter of m_7d
};
#endif
