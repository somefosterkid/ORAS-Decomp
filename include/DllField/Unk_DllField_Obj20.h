#ifndef INCLUDE_UNK_DLLFIELD_OBJ20_H
#define INCLUDE_UNK_DLLFIELD_OBJ20_H
#include "types.h"
// An object known only by its field +0x20, which callers read through a getter the linker dropped.
struct Unk_DllField_Obj20 {
    u8 m_0[0x20];
    u8 **m_20;
    u8 **Get20() const;  // removed getter of m_20
};
#endif
