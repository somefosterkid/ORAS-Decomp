#ifndef INCLUDE_UNK_MAIN_003F8B24_H
#define INCLUDE_UNK_MAIN_003F8B24_H
#include "types.h"
#include "Vec3.h"
// the part of the object at +0x8B4 that 0x003F8B24 tests; names are guesses
struct Unk_main_003F8B24_Flags {
    u8 m_000[0x2fc];
    u8 m_2fc;
    u8 m_2fd[0x31c - 0x2fd];
    u8 m_31c;
};
struct Unk_main_003F8B24_Work {
    u8 m_0000[0x3800];
    Unk_main_003F8B24_Flags m_3800;
};
// layout from the 0x003F8B24 listing
struct Unk_main_003F8B24_Obj {
    u8 m_000[0x864];
    Vec3 m_864;
    Vec3 m_870;
    u8 m_87c[0x8b4 - 0x87c];
    Unk_main_003F8B24_Work *m_8b4;
    u8 m_8b8[0x9f6 - 0x8b8];
    u16 m_9f6;
    u8 m_9f8;
    u8 m_9f9[3];
    void *m_9fc;
};
#endif
