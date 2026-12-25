#ifndef INCLUDE_UNK_DLLFIELDEVENTPLAYER_SITDOWN_H
#define INCLUDE_UNK_DLLFIELDEVENTPLAYER_SITDOWN_H

// types used by the sit-down on/off events (vf4 of the two EventPlayerSitDown classes); only offsets are the game's

#include "types.h"
#include "Vec3.h"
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
    Vec3 m_8; // +0x08: the point looked at when the probe hits nothing
};

// the 0x44-byte camera record picked by the ridden character's id (sub_DllField_000A726C)
struct Unk_DllFieldEventPlayer_RideRec {
    u32 m_0[17];
};

// the ride record holder: a record and the byte that says it is set
struct Unk_DllFieldEventPlayer_RideCam {
    u8 m_pad0[0x88];
    f32 m_88;                               // +0x88: 1.0 when the blend is over
    u8 m_pad8c[6];
    u8 m_92;                                // +0x92
    u8 m_93;
    Unk_DllFieldEventPlayer_RideRec m_94;   // +0x94
};

struct Unk_DllFieldEventPlayer_Root {
    u8 m_pad0[0xBC4];
    u8 m_bc4;                              // +0xBC4
    u8 m_padbc5[0xC2C - 0xBC5];
    Unk_DllFieldEventPlayer_View m_c2c;    // +0xC2C
    u8 m_padc40[0xC74 - 0xC40];
    Unk_DllFieldEventPlayer_RideCam m_c74; // +0xC74
};

// id and variant filled for the move actor
struct Unk_DllFieldEventPlayer_Pick {
    s32 m_0;
    u8 m_4;
};

#endif
