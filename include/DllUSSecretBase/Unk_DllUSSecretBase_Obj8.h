#ifndef INCLUDE_UNK_DLLUSSECRETBASE_OBJ8_H
#define INCLUDE_UNK_DLLUSSECRETBASE_OBJ8_H
#include "types.h"
// An object known only by its field +0x8, which callers read through a getter the linker dropped.
struct Unk_DllUSSecretBase_Obj8 {
    u8 m_0[0x8];
    s32 m_8;
    s32 Get8() const;  // removed getter of m_8
};
#endif
