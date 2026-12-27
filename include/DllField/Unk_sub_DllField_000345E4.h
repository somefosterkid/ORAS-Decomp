#ifndef INCLUDE_UNK_SUB_DLLFIELD_000345E4_H
#define INCLUDE_UNK_SUB_DLLFIELD_000345E4_H
#include "types.h"

struct Unk_345E4_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

// 0x004EDE50 fills it; 40 bytes (float members), so armcc gives a stack copy an 8-byte place (g6t8124)
struct Unk_345E4_CamKey {
    u8 m_0;
    f32 m_4[3];
    f32 m_10[3];
    f32 m_1c;
    f32 m_20;
    u8 m_24;
    u8 m_25;
};

struct Unk_345E4_CamBlend {
    u8 m_0;
    u8 m_1;
    u16 m_2;
    u32 m_4[2];
    u8 m_c;
    u8 pad_d[0x13];
};

struct Unk_345E4_CamCtl {
    Unk_345E4_CamKey m_0;
    Unk_345E4_CamKey m_28;
};

struct Unk_345E4_SysAA0 {
    u8 pad_0[0x1A4];
    Unk_345E4_CamCtl m_1a4;
};

struct Unk_345E4_Mgr100 {
    u8 pad_0[0xAA0];
    Unk_345E4_SysAA0 *m_aa0;
    u8 pad_aa4[0xBC8 - 0xAA4];
    u16 m_bc8;
    u8 pad_bca[0xE54 - 0xBCA];
    s8 m_e54;
    s8 m_e55;
    u8 pad_e56[0x1250 - 0xE56];
    s8 m_1250;
};

struct Unk_345E4_Mgr10C {
    u8 pad_0[0x7C];
    u32 m_7c;
};

struct Unk_345E4_Actor;

struct Unk_345E4_Holder {
    u8 pad_0[0xC];
    Unk_345E4_Actor *m_c;
};

struct Unk_345E4_World {
    u8 pad_0[0x100];
    Unk_345E4_Mgr100 *m_100;
    Unk_345E4_Mgr100 *Get100() const;  // removed getter of m_100
    u8 pad_104[8];
    Unk_345E4_Mgr10C *m_10c;
    u8 pad_110[0x164 - 0x110];
    Unk_345E4_Holder *m_164;
    Unk_345E4_Holder *Get164() const;  // removed getter of m_164
};

struct Unk_345E4_Cell {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};

struct Unk_345E4_Self {
    u8 pad_0[0x1C];
    Unk_345E4_World *m_1c;
    u8 pad_20[0x30];
    u32 m_50;
    Unk_345E4_Cell m_54;
};

struct Unk_345E4_EvActor {
    u8 pad_0[0x29E];
    u8 m_29e;
};

struct Unk_345E4_AnimState {
    u32 m_0[14];
};

struct Unk_345E4_AnimDesc {
    u32 m_0[11];
};

struct Unk_345E4_Item;
struct Unk_345E4_Heap;

#endif
