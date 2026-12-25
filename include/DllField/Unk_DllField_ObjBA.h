#ifndef INCLUDE_UNK_DLLFIELD_OBJBA_H
#define INCLUDE_UNK_DLLFIELD_OBJBA_H
#include "types.h"
// An object known only by its field +0xBA, which callers read through a getter the linker dropped.
struct Unk_DllField_ObjBA {
    u8 m_0[0xBA];
    u8 m_ba;
    u8 GetBA() const;  // removed getter of m_ba
};
#endif
