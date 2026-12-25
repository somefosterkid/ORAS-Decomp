#ifndef INCLUDE_UNK_SUB_00476004_ARG0_H
#define INCLUDE_UNK_SUB_00476004_ARG0_H
#include "types.h"
// element of the table at Unk_sub_00476004_Res::m_40
struct Unk_sub_00476004_Entry {
    u8 unk_0[0xc0];
    const char *m_c0;  // +0xc0
    u8 unk_c4[0x5c];
};
struct Unk_sub_00476004_Res {
    u8 unk_0[0x30];
    const u32 *m_30;  // +0x30
    u8 unk_34[0xc];
    u8 *m_40;  // +0x40: table of entries
    u8 unk_44[0x4];
    u8 m_48;  // +0x48: entry count
    u8 unk_49[0x3];
    u16 m_4c;  // +0x4c: entry stride in bytes
    u8 unk_4e[0xf2];
    u32 m_140;  // +0x140
    u8 GetCount() const { return m_48; }
    Unk_sub_00476004_Entry *GetEntry(s32 i) const {
        if (GetCount() <= i) {
            return reinterpret_cast<Unk_sub_00476004_Entry *>(m_40);
        }
        return reinterpret_cast<Unk_sub_00476004_Entry *>(m_40 + i * m_4c);
    }
};
struct Unk_sub_00476004_Player {
    u8 unk_0[0x20];
    f32 m_20;  // +0x20
};
struct Unk_sub_00476004_Arg0 {
    u8 unk_0[0x20];
    Unk_sub_00476004_Res *m_20;  // +0x20
    u8 unk_24[0xf0];
    Unk_sub_00476004_Player *m_114[4];  // +0x114
    s32 m_124;  // +0x124
    char m_128[4][0x20];  // +0x128
    u8 unk_1a8[0x191];
    u8 m_339;  // +0x339
    u8 unk_33a[0x3];
    bool m_33d;  // +0x33d
    u8 unk_33e[0xa];
    f32 m_348;  // +0x348
    u8 unk_34c[0x90];
    s32 m_3dc;  // +0x3dc
    u8 unk_3e0[0x6c];
    u8 m_44c;  // +0x44c
};
#endif
