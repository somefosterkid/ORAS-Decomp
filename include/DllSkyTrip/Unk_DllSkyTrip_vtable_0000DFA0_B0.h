// shared layout: what a member of Unk_DllSkyTrip_vtable_0000DFA0 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DFA0_B0_H
#define INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DFA0_B0_H

#include "types.h"
#include "Vec3.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Model.h"

struct Unk_DllSkyTrip_Pair7C {
    s32 m_0;
    s32 m_4;
    Unk_DllSkyTrip_Pair7C() {}
    Unk_DllSkyTrip_Pair7C(s32 a, s32 b) : m_0(a), m_4(b) {}
    void Set(s32 a, s32 b) { m_0 = a; m_4 = b; }
};

struct Unk_DllSkyTrip_FramePair {
    f32 m_value[2];
};

struct Unk_DllSkyTrip_vtable_0000DFA0_B0 {
    typedef void (Unk_DllSkyTrip_vtable_0000DFA0_B0::*Func)();

    u8 m_0;  // +0x0, sharedmint: other game functions
    u8 m_1;  // +0x1, sharedmint: other game functions
    u8 m_2;  // +0x2, sharedmint: other game functions
    u8 m_3;  // +0x3, sharedmint: other game functions
    u8 m_4;  // +0x4, sharedmint: other game functions
    u8 m_5;  // +0x5, sharedmint: other game functions
    u8 m_6;  // +0x6, sharedmint: other game functions
    u8 pad_7[0x1];
    u32 m_8;  // +0x8, sharedmint: other game functions
    Vec3 m_c;  // +0xc, position
    u8 pad_18[0xc];
    Vec3 m_24;  // +0x24, rotation
    Vec3 m_30;  // +0x30
    f32 m_3c;  // +0x3c, sharedmint: other game functions
    f32 m_40;  // +0x40, sharedmint: other game functions
    f32 m_44;  // +0x44, sharedmint: other game functions
    f32 m_48;  // +0x48, sharedmint: other game functions
    f32 m_4c;  // +0x4c, sharedmint: other game functions
    f32 m_50;  // +0x50, sharedmint: other game functions
    f32 m_54;  // +0x54, sharedmint: other game functions
    f32 m_58;  // +0x58, sharedmint: other game functions
    f32 m_5c;  // +0x5c, sharedmint: other game functions
    f32 m_60;  // +0x60, sharedmint: other game functions
    f32 m_64;  // +0x64, sharedmint: other game functions
    f32 m_68;  // +0x68, sharedmint: other game functions
    u8 pad_6C[0xc];
    u8 m_78;  // +0x78, sharedmint: other game functions
    u8 m_79[2];  // +0x79
    u8 pad_7B[0x1];
    Unk_DllSkyTrip_Pair7C m_7c;  // +0x7c
    u8 m_84;  // +0x84, sharedmint: other game functions
    u8 m_85;  // +0x85, sharedmint: other game functions
    u8 m_86;  // +0x86
    u8 pad_87[0x1];
    f32 m_88;  // +0x88, sharedmint: other game functions
    f32 m_8c;  // +0x8c, sharedmint: other game functions
    f32 m_90;  // +0x90, sharedmint: other game functions
    f32 m_94;  // +0x94, sharedmint: other game functions
    f32 m_98;  // +0x98, sharedmint: other game functions
    f32 m_9c;  // +0x9c, sharedmint: other game functions
    f32 m_a0;  // +0xa0, sharedmint: other game functions
    f32 m_a4;  // +0xa4, sharedmint: other game functions
    u8 pad_A8[0x8];
    u32 m_b0;  // +0xb0, sharedmint: other game functions
    Unk_DllSkyTrip_Model *m_b4[2];
    s32 m_bc[2][15];  // +0xbc
    Mtx34 *m_134[2];  // +0x134
    Unk_DllSkyTrip_Model *m_13c[2];  // +0x13c
    s32 m_144[4];  // +0x144
    Unk_DllSkyTrip_Model *m_154;
    void *m_158;  // the scene the models are attached to
    u32 m_15c;  // +0x15c
    u32 m_160;  // +0x160, sharedmint: other game functions
    void *m_164;  // +0x164, sharedmint: other game functions
    void *m_168;  // +0x168, sharedmint: other game functions
};

#endif
