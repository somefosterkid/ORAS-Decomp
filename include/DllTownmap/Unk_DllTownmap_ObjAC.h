#ifndef INCLUDE_UNK_DLLTOWNMAP_OBJAC_H
#define INCLUDE_UNK_DLLTOWNMAP_OBJAC_H
#include "types.h"
// An object known only by its field +0xAC, which callers read through a getter the linker dropped.
struct Unk_DllTownmap_ObjAC {
    u8 m_0[0xAC];
    u8 m_ac;
    void SetAC(u8 v);  // removed setter of m_ac
};
#endif
