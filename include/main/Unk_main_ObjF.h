#ifndef INCLUDE_UNK_MAIN_OBJF_H
#define INCLUDE_UNK_MAIN_OBJF_H
#include "types.h"
// An object known only by its field +0xF, which callers read through a getter the linker dropped.
struct Unk_main_ObjF {
    u8 m_0[0xF];
    u8 m_f;
    u8 GetF() const;  // removed getter of m_f
};
#endif
