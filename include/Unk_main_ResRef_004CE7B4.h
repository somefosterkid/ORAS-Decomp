#ifndef INCLUDE_UNK_MAIN_RESREF_004CE7B4_H
#define INCLUDE_UNK_MAIN_RESREF_004CE7B4_H
#include "types.h"
// a resource block with a self-relative offset at +0x88, and the reference object code.bin 0x004CE7B4 builds on the
// stack for its name search (names are guesses)
struct Unk_main_ResBlock_004CE7B4 {
    u8 pad_00[0x88];
    s32 m_dicOffset;
    u8 *Dic() {
        s32 *field = &m_dicOffset;
        s32 offset = *field;
        return offset ? (u8 *)field + offset : 0;
    }
};
struct Unk_main_ResRef_004CE7B4;
extern "C" u8 *sub_main_004B2C04(Unk_main_ResRef_004CE7B4 *, s32, s32);
extern "C" s32 sub_main_002FF220(s32);
struct Unk_main_ResRef_004CE7B4 {
    u8 *m_p;
    Unk_main_ResRef_004CE7B4(u8 *p) : m_p(p) {}
    bool IsValid() const { return m_p != 0; }
    s32 FindIndex(s32 name) {
        if (IsValid() && name != 0) {
            u8 *found = sub_main_004B2C04(this, name, sub_main_002FF220(name));
            if (found != 0) {
                return (s32)(found - m_p - 0x1C) >> 4;
            }
        }
        return -1;
    }
};
struct Unk_main_ResHolder_004CE7B4 {
    Unk_main_ResBlock_004CE7B4 *m_block;
};
struct Unk_main_ResOwner_004CE7B4 {
    u8 pad_00[0x20];
    Unk_main_ResHolder_004CE7B4 *m_holder;
};
#endif
