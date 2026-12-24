#ifndef DLLTITLE_UNK_DLLTITLE_00015594_H
#define DLLTITLE_UNK_DLLTITLE_00015594_H
#include "types.h"

// Names guessed; offsets are the game's.
struct Unk_DllTitle_00015594_PtrPair {
    void *m_0;
    void *m_4;
    Unk_DllTitle_00015594_PtrPair() {}
    Unk_DllTitle_00015594_PtrPair(void *a, void *b) : m_0(a), m_4(b) {}
};
struct Unk_DllTitle_00015594_Buffer {
    void *m_0;
    u32 m_4;
    Unk_DllTitle_00015594_Buffer() {}
    Unk_DllTitle_00015594_Buffer(void *a, u32 b) : m_0(a), m_4(b) {}
};
struct Unk_DllTitle_00015594_IntPair {
    s32 m_0;
    s32 m_4;
    Unk_DllTitle_00015594_IntPair() {}
    Unk_DllTitle_00015594_IntPair(s32 a, s32 b) : m_0(a), m_4(b) {}
};
struct Unk_DllTitle_00015594_IntTriple {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    Unk_DllTitle_00015594_IntTriple() {}
    Unk_DllTitle_00015594_IntTriple(s32 a, s32 b, s32 c) : m_0(a), m_4(b), m_8(c) {}
};
struct Unk_DllTitle_00015594_Sub {
    u8 m_unk0[7];
    u8 m_7;
    u8 m_unk8[0x58 - 8];
    s32 m_58;
    s32 m_5c;
    u8 m_unk60[0x68 - 0x60];
};
struct Unk_DllTitle_00015594_TypeInfo {
    u32 m_size;
    void (*m_4)();
    void (*m_8)();
    void (*m_c)();
};
struct Unk_DllTitle_00015594 {
    u8 m_unk0[0xc];
    s32 m_c;
    u8 m_10;
    u8 m_11;
    u8 m_unk12[2];
    void *m_14;
    void *m_18;
    s32 m_1c;
    u8 m_20[8];
    u8 m_28[0x130 - 0x28];
    Unk_DllTitle_00015594_IntPair m_130;
    u8 m_unk138[0x140 - 0x138];
    s32 m_140;
    Unk_DllTitle_00015594_IntTriple m_144;
    Unk_DllTitle_00015594_IntPair m_150;
    Unk_DllTitle_00015594_Sub m_158;
    Unk_DllTitle_00015594_PtrPair m_1c0;
    Unk_DllTitle_00015594_Buffer m_1c8;
    u8 m_unk1d0[0x2f0 - 0x1d0];
    s32 m_2f0;
    u8 m_unk2f4[0x474 - 0x2f4];
    s32 m_474;
    s32 m_478;
    s32 m_47c;
    s32 m_480;
    s32 m_484;
    s32 m_488;
    s32 m_48c;
    u8 m_unk490[0x550 - 0x490];
    s32 m_550;
    u8 m_554;
    u8 m_unk555[3];
    s32 m_558;
    s32 m_55c;
    s32 m_560;
};
#endif
