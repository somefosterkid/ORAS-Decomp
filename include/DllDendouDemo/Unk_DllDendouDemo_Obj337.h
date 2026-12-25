#ifndef INCLUDE_UNK_DLLDENDOUDEMO_OBJ337_H
#define INCLUDE_UNK_DLLDENDOUDEMO_OBJ337_H
#include "types.h"
// An object known only by its field +0x337, which callers read through a getter the linker dropped.
struct Unk_DllDendouDemo_Obj337 {
    u8 m_0[0x337];
    u8 m_337;
    void Set337(u8 v);  // removed setter of m_337
};
#endif
