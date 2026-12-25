#ifndef INCLUDE_UNK_MAIN_OBJD_H
#define INCLUDE_UNK_MAIN_OBJD_H
#include "types.h"
// An object known only by its field +0xD, which callers read through a getter the linker dropped.
struct Unk_main_ObjD {
    u8 m_0[8];
    s32 m_8;
    void Set8(s32 v);  // removed setter of m_8
    u8 m_c;
    s8 m_d;
    s8 GetD() const;  // removed getter of m_d
    u8 GetDu() const; // removed getter of m_d read unsigned (ldrb at 0046973C)
};
#endif
