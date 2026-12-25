#ifndef INCLUDE_UNK_DLLFIELD_OBJ19_H
#define INCLUDE_UNK_DLLFIELD_OBJ19_H
#include "types.h"
// An object known only by its field +0x19, which callers read through a getter the linker dropped.
struct Unk_DllField_Obj19 {
    u8 m_0[0x19];
    u8 m_19;
    u8 Get19() const;  // removed getter of m_19
};
#endif
