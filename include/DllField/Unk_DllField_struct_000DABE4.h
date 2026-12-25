#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_000DABE4_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_000DABE4_H

#include "types.h"

struct Unk_DllField_struct_000DABE4_Obj;

// one 12-byte entry of the table at +0x78; its first word is compared with the target id (DllField:0x000DABE4)
struct Unk_DllField_struct_000DABE4_Entry {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

// argument 0 of DllField:0x000DABE4 (fields seen: 0xC, 0x30, 0x38, 0x44, 0x78)
struct Unk_DllField_struct_000DABE4 {
    u8 unk_0[0xc];
    f32 m_c;
    u8 unk_10[0x20];
    u16 m_30;
    u8 unk_32[0x6];
    s32 m_38;
    u8 unk_3c[0x8];
    Unk_DllField_struct_000DABE4_Obj **m_44;
    u8 unk_48[0x30];
    Unk_DllField_struct_000DABE4_Entry *m_78;
};

#endif
