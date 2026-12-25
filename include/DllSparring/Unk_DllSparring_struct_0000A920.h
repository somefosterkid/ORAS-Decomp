// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_DllSparring_0000DE90); allocated with size 0x88 (32-bit layout)
#ifndef INCLUDE_UNK_DLLSPARRING_STRUCT_0000A920_H
#define INCLUDE_UNK_DLLSPARRING_STRUCT_0000A920_H

#include "types.h"
#include "DllSparring/SparringMemberRecord.h"

struct Unk_DllSparring_struct_0000A920 {
    SparringMemberTable *m_0;
    u8 unk_4[0x4];
    void *m_8;  // +0x8, random number generator
    s32 m_c;
    s32 m_10;
    u32 m_14;  // +0x14, classgrow: game access sites
    f32 m_18;
    f32 m_1c;  // taken off m_18 each frame
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s8 m_34;
    s8 m_35;
    s8 m_36;
    s8 m_37;
    s8 m_38;
    u8 unk_39[0x3];
    s32 m_3c;
    s32 m_40;
    s32 m_44;
    s32 m_48;
    s32 m_4c;
    s32 m_50;
    s32 m_54;
    s32 m_58;
    f32 m_5c[3];  // speed per level (m_58)
    f32 m_68;     // speed while angry
    s32 m_6c;
    s32 m_70;
    s32 m_74;
    s32 m_78;
    s32 m_7c;
    s32 m_80;
    s8 m_84;
    s8 m_85;
    s8 m_86;
    u8 unk_87[0x1];
};

#endif
