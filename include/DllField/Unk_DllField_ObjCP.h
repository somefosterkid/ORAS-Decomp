#ifndef INCLUDE_UNK_DLLFIELD_OBJCP_H
#define INCLUDE_UNK_DLLFIELD_OBJCP_H
#include "types.h"
// An object known only by its field +0xC, which callers read through a getter the linker dropped.
struct Unk_DllField_ObjCP {
    u8 m_0[0xC];
    u8 *m_c;
    u8 *GetC() const;  // removed getter of m_c
};
#endif
