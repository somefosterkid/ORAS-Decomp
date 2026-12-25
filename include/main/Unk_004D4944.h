#ifndef G6_UNK_004D4944_H
#define G6_UNK_004D4944_H
#include "types.h"
extern "C" s32 sub_main_004D0188(u8 *a, u8 *b, f32 s0, f32 s1);
// the object each entry points to: two float records at +0x30 and +0xc8 (names unknown)
struct Unk_004D4944_Data {
    u8 unk_0[0x30];
    u8 m_30[0x98];
    u8 m_c8[0x10];
};
struct Unk_004D4944_Entry {
    u8 unk_0[0x44];
    Unk_004D4944_Data *m_44;
    u8 unk_48[0x8];
};
// the object of 0x004D4944 (name unknown): m_18 entries of 0x50 bytes at m_4
struct Unk_004D4944 {
    u8 unk_0[0x4];
    Unk_004D4944_Entry *m_4;
    u8 unk_8[0x10];
    u8 m_18;
};
#endif
