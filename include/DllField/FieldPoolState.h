#ifndef DLLFIELD_FIELDPOOLSTATE_H
#define DLLFIELD_FIELDPOOLSTATE_H

#include "types.h"
#include "Vec3.h"

struct FieldPoolXY
{
    f32 x;
    f32 y;
};

struct FieldPoolOwner
{
    u8 unk_00[0x34];
    u32 m_34;
    u8 unk_38[0xAF0 - 0x38];
    struct FieldPoolModelSys *m_af0;
};

struct FieldPoolSource
{
    u8 unk_00[8];
    u32 m_08;
};

// Reset state of a field helper: a 33 entry table, a 34 entry table, 20 slots (id bytes plus a
// 12 byte record) and some scalars. Names unknown, the offsets are the game's.
struct FieldSpawnEntry;

struct FieldPoolA
{
    FieldSpawnEntry* m_00;
    u8 m_04;
    u8 m_05;
    u8 unk_06[0x9A];
};

struct FieldPoolRec
{
    u8 m_r;
    u8 m_g;
    u8 m_b;
    u8 m_a;
    u16 m_x;
    u16 m_y;
    s32 m_z;
};

struct FieldPoolSlot
{
    u8 m_id0;
    u8 m_id1;
    u8 unk_02[2];
    FieldPoolRec m_rec;
};

struct FieldPoolB
{
    s32 m_00;
    s32 m_04;
    u8 unk_08[0x98];
    u8 m_a0;
    u8 unk_a1[3];
    s32 m_a4;
    u8 m_a8;
    u8 unk_a9[3];
    s32 m_ac;
    s32 m_b0;
    u8 unk_b4[4];
};

struct FieldPoolState
{
    u8 unk_00[4];
    s32 m_04;
    s32 m_08;
    s32 m_0c;
    u8 unk_10[0xC];
    FieldPoolXY m_1c;
    u8 m_24;
    u8 unk_25[3];
    f32 m_28;
    FieldPoolOwner* m_2c;
    s32 m_30;                      // passed to every entry lookup (DllField:0x000420BC)
    u8 unk_34[4];
    s32 m_38;
    s32 m_3c;
    FieldPoolA m_a[33];             // 0x40
    FieldPoolB m_b[34];             // 0x14E0
    FieldPoolSlot m_slot[20];       // 0x2D50
    s32 m_2e90;
    s32 m_2e94;
    u8 unk_2e98[8];
    FieldPoolSource* m_2ea0;
    u8 m_2ea4[3];
    u8 unk_2ea7[5];
    Vec3 m_2eac;
    f32 m_2eb8;
    s8 m_2ebc;
    u8 unk_2ebd[3];
    s32 m_2ec0;
    u16 m_2ec4;
    u16 m_2ec6;
    u8 unk_2ec8[0x5C];
    u16 m_2f24;
    u16 m_2f26;
};

#endif
