#ifndef INCLUDE_UNK_DLLKAWAIGARI_OBJB7_H
#define INCLUDE_UNK_DLLKAWAIGARI_OBJB7_H
#include "types.h"
// An object known only by its field +0xB7, which callers read through a getter the linker dropped.
struct Unk_DllKawaigari_ObjB7 {
    u8 m_0[0xB7];
    u8 m_b7;
    u8 GetB7() const;  // removed getter of m_b7
};
#endif
