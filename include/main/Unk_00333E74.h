#ifndef INCLUDE_MAIN_UNK_00333E74_H
#define INCLUDE_MAIN_UNK_00333E74_H

#include "types.h"

// Types of the sound voice start at 0x00333E74 (offsets are the game's, names are guesses).

struct Unk_WaveInfo74 {
    u32 m_0;
    s32 m_4;    // channel count, at most 2
    s32 m_8;    // sample rate
    u32 m_c;
    u32 m_10;   // length in samples
    u8 m_14[0x60];
};

struct Unk_WaveFile8;

struct Unk_WaveHandle {
    const u8 *m_0;  // body of the info block
    const u8 *m_4;  // body of the data block
    s8 m_8;         // file type
};

// A 'CWSD' file and the reader over it (0x0014AD80).
struct Unk_WaveFile8 {
    u32 m_magic;
    u32 m_4;
    u32 m_version;
};

struct Unk_WaveReader8 {
    Unk_WaveFile8* m_0;
    u8* m_4;
};

struct Unk_VoiceDesc88 {
    u8 m_0[4];
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 m_9[0xB];
};

// Playback channel parameters inside a voice (+0x90).
struct Unk_VoiceChan90 {
    u8 m_0[0x18];
    u8 m_18;
    void Set18(u8 v);  // removed setter of m_18
};

struct Unk_VoiceStart {
    u8 m_0[0x90];
    Unk_VoiceChan90 m_90;
    u8 m_a9[0x8B];
    u8 m_134;
    u8 m_135[0x6F];
    u8* m_1a4;
};

struct Unk_VoiceOwner {
    u8 m_0[0x2E];
    s8 m_2e;
    u8 m_2f[0x2D];
    u8 m_5c;
    u8 m_5d;
    u8 m_5e;
    s8 m_5f;
    u8 m_60[4];
    Unk_WaveFile8* m_64;
    Unk_WaveFile8* m_68;
    u32 m_6c;
    u8 m_70;
    u8 m_71[3];
    s32 m_74;
    u8 m_78[0x10];
    Unk_VoiceDesc88 m_88;
    Unk_VoiceStart* m_9c;
};

extern "C" Unk_WaveHandle* sub_main_003306A4(Unk_WaveHandle* out, const Unk_WaveFile8* file, s8 type);
extern "C" s32 sub_main_004BF464(Unk_WaveHandle* h, Unk_WaveInfo74* info, s32 a);
extern "C" Unk_WaveReader8* sub_main_0014AD80(Unk_WaveReader8* out, Unk_WaveFile8* file);
extern "C" s32 sub_main_004C0154(Unk_WaveReader8* r, Unk_VoiceDesc88* desc, u32 a);
extern "C" void sub_main_00334258(void* voice, s32 mode, void* owner);
extern "C" Unk_VoiceStart* sub_main_00336334(s32 ch, s32 prio,
    void (*cb)(void*, s32, void*), Unk_VoiceOwner* owner);
extern "C" void sub_main_0032F398(Unk_VoiceChan90* c, u32 v);
extern "C" void sub_main_0032F300(Unk_VoiceChan90* c, s32 v);
extern "C" void sub_main_0032F320(Unk_VoiceChan90* c, s32 v);
extern "C" void sub_main_0032F26C(Unk_VoiceChan90* c, s32 v);
extern "C" void sub_main_00187BA4(u8* p, u32 v);
extern "C" void sub_main_0033669C(Unk_VoiceStart* v, Unk_WaveInfo74* info, s32 a, u32 pos);

#endif
