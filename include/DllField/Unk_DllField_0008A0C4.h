#ifndef UNK_DLLFIELD_0008A0C4_H
#define UNK_DLLFIELD_0008A0C4_H
#include "types.h"
// 0xA4-byte stack object built by sub_DllField_0007E168; only the fields written here are typed.
struct Unk_DllField_Eff8A0C4 {
    u16 m_00;
    u16 m_02;
    u8 m_04;
    u8 m_05;
    s8 m_06;
    s8 m_07;
    u8 m_unk08[8];
    u8 m_10;
    u8 m_unk11[0x5B];
    s32 m_6C;
    s32 m_70;
    s32 m_74;
    u8 m_unk78[0x10];
    u8 m_88;
    u8 m_89;
    u8 m_8A;
    u8 m_8B;
    u8 m_unk8C[0x14];
    u32 m_A0;
};
// 12-byte table entry of data_DllField_000F1B20
struct Unk_DllField_Entry8A0C4 {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u16 m_4;
    u16 m_6_0 : 2;
    u16 m_6_2 : 2;
    u16 m_6_4 : 3;
    u16 m_6_7 : 8;
    u16 m_6_15 : 1;
    u8 m_8;
    u8 m_9;
    u8 m_A;
    u8 m_B;
};
struct Unk_DllField_Ctx8A0C4 {
    u8 m_unk00[0x1C];
    u8 m_1C;
};
struct Unk_DllField_Sub8A0C4 {
    u8 m_unk00[0xC];
    void *m_0C;
};
struct Unk_DllField_Owner8A0C4 {
    u8 m_unk00[0x164];
    Unk_DllField_Sub8A0C4 *m_164;
};
struct Unk_DllField_Self8A0C4 {
    u8 m_unk00[0x18];
    void *m_18;
    u8 m_unk1C[0x10];
    Unk_DllField_Ctx8A0C4 *m_2C;
    u8 m_unk30[0x18];
    Unk_DllField_Owner8A0C4 *m_48;
};
#endif
