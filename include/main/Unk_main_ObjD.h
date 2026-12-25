#ifndef INCLUDE_UNK_MAIN_OBJD_H
#define INCLUDE_UNK_MAIN_OBJD_H
#include "types.h"
// An object known only by its field +0xD, which callers read through a getter the linker dropped.
struct Unk_main_ObjD {
    u8 m_0[0xD];
    u8 m_d;
    u8 GetD() const;  // removed getter of m_d
};
#endif
