#ifndef INCLUDE_MAIN_UNK_00330D54_H
#define INCLUDE_MAIN_UNK_00330D54_H

#include "types.h"
#include "main/Unk_00333E74.h"

// What the wave sound reader hands out (0x00152E24 fills it) and its callers' locals.

// five envelope bytes, cleared by the constructor
struct Unk_Adshr54 {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    Unk_Adshr54() { Set(0, 0, 0, 0, 0); }
    void Set(u8 v0, u8 v1, u8 v2, u8 v3, u8 v4) {
        m_0 = v0;
        m_1 = v1;
        m_2 = v2;
        m_3 = v3;
        m_4 = v4;
    }
};

struct Unk_NoteInfo54 {
    u32 m_0;
    u32 m_4;
    Unk_Adshr54 m_8;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u8 m_10;
    f32 m_14;
};

struct Unk_WarcInfo54 {
    s32 m_0;
    u32 m_4;
    s8 m_8;
    u32 m_c;
    Unk_WarcInfo54() : m_0(-1), m_8(0) {}
};

struct Unk_WaveStream54 {
    u8 m_0[0x10];
};

struct Unk_Obj54;

extern "C" s32 sub_main_00152E24(Unk_WaveReader8* reader, Unk_NoteInfo54* info, s32 index, s32 note);
extern "C" s32 sub_main_0014A7C4(Unk_Obj54* self, u32 archive, u32 wave, void* a, s32 b, s32 c);
extern "C" void* sub_main_004BFF8C(void* table, u32 archive);
extern "C" void sub_main_0016AEAC(void* archive, u32 id, Unk_WarcInfo54* info);
extern "C" void sub_main_001752C0(Unk_WaveStream54* out, void* file, s32 type);
extern "C" void sub_main_0016B1A8(Unk_WaveStream54* stream, u32 wave);

#endif
