#ifndef INCLUDE_UNK_DLLSPARRING_STRUCT_0000D050_H
#define INCLUDE_UNK_DLLSPARRING_STRUCT_0000D050_H
#include "types.h"
struct Unk_DllSparring_vtable_00019378;
struct Unk_DllSparring_struct_0000D050_Entry {
    u16 m_0;
    u8 pad_2[0xa];
    u16 m_c;
    u8 pad_e[0x16];
};
struct Unk_DllSparring_struct_0000D050_Item {
    u16 m_0;
    u8 pad_2[0x12];
};
struct Unk_DllSparring_struct_0000D050_Group {
    u16 m_0;
    u8 pad_2[0xf2];
};
struct Unk_DllSparring_struct_0000D050_Member {
    u8 pad_0[6];
    u16 m_6;
    u8 pad_8[0x38];
};
struct Unk_DllSparring_struct_0000D050_Rec {
    u8 pad_0[0xd6];
    u16 m_d6;
    u8 pad_d8[0x110];
    Unk_DllSparring_struct_0000D050_Entry m_1e8[10];
    Unk_DllSparring_struct_0000D050_Entry m_350[10];
    u8 pad_4b8[0xf0];
    Unk_DllSparring_struct_0000D050_Item m_5a8[10];
    Unk_DllSparring_struct_0000D050_Item m_670[10];
    Unk_DllSparring_struct_0000D050_Group m_738[2][10];
    Unk_DllSparring_struct_0000D050_Member m_1a48[2][10][10];
};
struct Unk_DllSparring_struct_0000D050_Data {
    u32 m_0;
    Unk_DllSparring_struct_0000D050_Rec *m_4;
    Unk_DllSparring_struct_0000D050_Rec *m_8;
};
struct Unk_DllSparring_struct_0000D050_Slot {
    s32 m_0;
    s32 m_4;
};
struct Unk_DllSparring_struct_0000D050_List {
    Unk_DllSparring_struct_0000D050_Slot *m_0;
    u32 m_4;
    Unk_DllSparring_vtable_00019378 *m_8;
    s32 m_c;
};
struct Unk_DllSparring_struct_0000D050 {
    u8 pad_0[0x160];
    Unk_DllSparring_struct_0000D050_Data *m_160;
    u8 pad_164[0x24];
    Unk_DllSparring_struct_0000D050_List *m_188;
};
#endif
