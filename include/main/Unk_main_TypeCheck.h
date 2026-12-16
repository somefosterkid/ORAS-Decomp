#ifndef INCLUDE_UNK_MAIN_TYPECHECK_H
#define INCLUDE_UNK_MAIN_TYPECHECK_H

#include "types.h"

// Maps a key to type ids (slot 0 = a tag, slots 1..3 = the type ids).
struct Unk_main_TypeSource {
    virtual u32 vf0(u32 key);
    virtual u32 vf1(u32 key);
    virtual u32 vf2(u32 key);
    virtual u32 vf3(u32 key);
};

struct Unk_main_TypeCheck {
    u8 m_pad0[0x14];
    Unk_main_TypeSource* m_14;
    u8 m_pad18[0x10b0 - 0x18];
    u8 m_10b0;
    u8 m_10b1;
    bool matches(u32 key);
};

void sub_004690A4(s32 a, s32 b, s32 c);   // code.bin: return-only, inlined by the linker

#endif
