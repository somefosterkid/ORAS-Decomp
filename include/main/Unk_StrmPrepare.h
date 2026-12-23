#ifndef UNK_STRMPREPARE_H
#define UNK_STRMPREPARE_H

#include "types.h"

// argument structures of the stream-sound preparation at code.bin:0x0032D130

// external file opener of the sound archive player (+0x114)
struct Unk_SoundFileHook {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const char *vf5(char *buf, u32 size, const char *name, const char *ext);
    u8 m_4;
};

// one track of a stream sound (13 bytes)
struct Unk_StrmTrack {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b;
    u8 m_c;
};

struct Unk_StrmData {
    u16 m_0;
    u16 m_2;
    Unk_StrmTrack m_4[4];
    f32 m_38;
    u8 m_3c;
    u8 m_3d[2];
    u8 m_3f;  // stream file type
};

struct Unk_StrmSoundInfo {
    u32 m_0;  // file id
    u8 unk_4[0xc];
    s32 m_10;  // volume, 0..127
    u8 m_14;
    u8 m_15;
};

struct Unk_StrmLoopInfo {
    s8 m_0;  // loop flag
    s32 m_4;
    s32 m_8;
};

#endif
