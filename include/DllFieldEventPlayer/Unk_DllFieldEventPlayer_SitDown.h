#ifndef INCLUDE_UNK_DLLFIELDEVENTPLAYER_SITDOWN_H
#define INCLUDE_UNK_DLLFIELDEVENTPLAYER_SITDOWN_H

// types used by the sit-down on/off events (vf4 of the two EventPlayerSitDown classes); only offsets are the game's

#include "types.h"
#include "DllField/Unk_Field36.h"

struct FieldMoveActor;

// the character: vtable slot 3 takes the value read from its move actor
struct Unk_DllFieldEventPlayer_Chara {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    u8 m_pad4[0xC - 0x4];
    FieldMoveActor* m_c; // +0x0C
    u8 m_pad10[0x24 - 0x10];
    u8 m_24;             // +0x24
};

// request handed to the move actor
struct Unk_DllFieldEventPlayer_Req {
    u16 m_cmd; // +0x0
    u8 m_who;  // +0x2
    u8 m_on;   // +0x3
};

struct Unk_DllFieldEventPlayer_View {
    u8 m_pad0[8];
    Unk_F36Vec3 m_8; // +0x08
};

struct Unk_DllFieldEventPlayer_Root {
    u8 m_pad0[0xC2C];
    Unk_DllFieldEventPlayer_View m_c2c; // +0xC2C
};

// id and variant filled for the move actor
struct Unk_DllFieldEventPlayer_Pick {
    s32 m_0;
    u8 m_4;
};

#endif
