#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00040F3C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00040F3C_H
#include "types.h"
#include "DllField/FieldMoveProbe.h"
struct FieldMoveMapData;
// Guessed layouts; only the offsets are the game's.
struct Unk_40F3C_Pair {
    s32 m_0;
    s32 m_4;
};
struct Unk_40F3C_PairF {
    s32 m_0;
    f32 m_4;
};
struct Unk_40F3C_Node {
    u8 m_pad0[0x10];
    u8 m_10;                  // +0x10
    Unk_40F3C_Node *m_14;     // +0x14
};
struct Unk_40F3C_List {
    u8 m_pad0[0x34];
    Unk_40F3C_Node *m_34;     // +0x34
};
struct Unk_40F3C_World {
    u8 m_pad0[0x18];
    FieldMoveMapData *m_18;   // +0x18
    u8 m_pad1C[0x3B20 - 0x1C];
    Unk_40F3C_List *m_3b20;   // +0x3B20
    f32 m_3b24;               // +0x3B24
    u8 *m_3b28;               // +0x3B28
};
struct Unk_40F3C_Actor {
    u8 m_pad0[0x8B4];
    Unk_40F3C_World *m_8b4;   // +0x8B4
};
struct Unk_40F3C_Self {
    Unk_40F3C_Actor *m_0;
};
struct Unk_40F3C_SysSub {
    u8 m_pad0[0x14];
    f32 m_14;                 // +0x14
};
struct Unk_40F3C_Sys {
    u8 m_pad0[0x18];
    Unk_40F3C_SysSub *m_18;   // +0x18
};
#endif
