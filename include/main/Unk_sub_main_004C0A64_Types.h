#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_004C0A64_TYPES_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_004C0A64_TYPES_H
#include "types.h"
#include "main/Unk_00333E74.h"

// Record filled by sub_main_004BF2D8; the bytes from 0xC to 0x10 are cleared by the caller first.
struct Unk_SoundDesc004BF2D8 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u8 m_C;
    u8 m_D;
    u8 m_E;
    u8 m_F;
    u8 m_10;
    u8 m_11;
    u8 m_12;
    u8 m_13;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    Unk_SoundDesc004BF2D8() : m_C(0), m_D(0), m_E(0), m_F(0), m_10(0) {}
};

// Arguments of the voice start at 0x004C0A64.
struct Unk_SoundArgs004C0A64 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    void (*m_18)(void*, s32, void*);
    Unk_VoiceOwner* m_1c;
};

// Members of the voice object (Unk_VoiceStart) that 0x004C0A64 sets.
struct Unk_VoiceFields004C0A64 {
    u8 m_0[0x90];
    Unk_VoiceChan90 m_90;
    u8 unk_ac[0x89];
    u8 m_135;
    u8 m_136[0x36];
    f32 m_16c;
    u8 m_170[4];
    u32 m_174;
    u8 m_178[0x16];
    u8 m_18e;
    u8 m_18f;
    u8 m_190;
    u8 m_191;
    u8 m_192[2];
    f32 m_194;
    f32 m_198;
};
#endif
