// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC73C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC73C_H

#include "types.h"


// a voice, stopped or paused through sub_main_003318BC / sub_main_003318DC / sub_main_0018CA18
struct Unk_StreamVoice;
// one track of the player (stride 0x340)
struct Unk_StreamTrack {
    void *m_0;              // buffer block, given back to the pool at m_64
    u8 unk_4[0x2c];
    Unk_StreamVoice *m_30;
    u8 unk_34[0x30c];
};
struct Unk_StreamChannel {
    u8 unk_0[0x30];
    Unk_StreamVoice *m_30;
};
// stride 0x24
struct Unk_StreamChannelSlot {
    u8 m_0;                  // in use
    u8 unk_1[3];
    Unk_StreamChannel *m_4[2];
    u8 m_c;                  // channel count
    u8 unk_D[0x17];
};
// stream format handed to the voice (sub_main_003316F0 reads +0x0 and +0x8); 0x78 bytes
struct Unk_StreamWaveInfo {
    u8 m_0;                  // sample format
    s32 m_4;                 // channel count
    s32 m_8;                 // sample rate
    u8 unk_C[0x6c];
};

// module code.bin; vtable of 10 slots
// RTTI: ...::StreamSoundPlayer
//   base ...::BasicSoundPlayer at +0x0 (Unk_main_vtable_005DC704)
//   base ...::PlayerCallback at +0x44
// secondary vptr at +0x44 (vtable code.bin:005DC57C, 5 slots)
class Unk_main_vtable_005DC73C {
public:
    virtual ~Unk_main_vtable_005DC73C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    u8 unk_4[0x4];
    u32 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    u8 m_c;  // +0xc, 2 fn
    u8 m_d;  // +0xd, 4 fn
    bool m_e;  // +0xe, 3 fn
    u8 m_f;  // +0xf, 1 fn
    u8 unk_10[0x8];
    f32 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    f32 m_1c;  // +0x1c, classgrow: game access sites
    f32 m_20;  // +0x20, classgrow: game access sites
    f32 m_24;  // +0x24, classgrow: game access sites
    f32 m_28;  // +0x28, classgrow: game access sites
    s8 m_2c;  // +0x2c, classgrow: game access sites
    u8 unk_2D[0x3];
    f32 m_30;  // +0x30, classgrow: game access sites
    u8 unk_34[0x10];
    u32 m_44;  // +0x44, 1 fn
    u8 unk_48[0x8];
    u8 m_50;  // +0x50, 3 fn
    u8 m_51;  // +0x51, 1 fn
    u8 m_52;  // +0x52, 3 fn
    s8 m_53;  // +0x53, 5 fn
    bool m_54;  // +0x54, 5 fn
    u8 m_55;  // +0x55, 1 fn
    u8 m_56;  // +0x56, 2 fn
    u8 unk_57[0x1];
    u32 m_58;  // +0x58, 2 fn
    u8 unk_5C[0x4];
    void * m_60;  // +0x60, 3 fn
    u32 m_64;  // +0x64, 2 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, classgrow: game access sites
    u8 m_78;  // +0x78, 1 fn
    u8 unk_79[0x3];
    u32 m_7c;  // +0x7c, 1 fn
    u8 m_80;  // +0x80, 1 fn
    u8 unk_81[0x3];
    u32 m_84;  // +0x84, 2 fn
    u8 unk_88[0x18];
    u32 m_a0;  // +0xa0, 1 fn
    u8 unk_A4[0x50];
    f32 m_f4;  // +0xf4, 1 fn
    u8 m_f8;  // +0xf8, 1 fn
    u8 m_f9;  // +0xf9, 1 fn
    u8 m_fa;  // +0xfa, 1 fn
    u8 unk_FB[0x1];
    u32 m_fc;  // +0xfc, 7 fn
    u32 m_100;  // +0x100, 2 fn
    Unk_StreamTrack m_tracks[8];                // +0x104
    Unk_StreamChannelSlot m_channelSlots[1];    // +0x1b04, m_100 of them, length not known
};

// 32-bit layout: at least 0x138 bytes (highest member seen); allocation sites disagree or are absent
#endif
