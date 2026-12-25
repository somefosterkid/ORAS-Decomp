#ifndef INCLUDE_UNK_DLLFIELD_OBJC_H
#define INCLUDE_UNK_DLLFIELD_OBJC_H
#include "types.h"
// An object known only by its field +0xC, which callers read through a getter the linker dropped.
struct Unk_DllField_ObjC {
    u8 m_0[0xC];
    s32 m_c;
    s32 GetC() const;  // removed getter of m_c
};
#endif
