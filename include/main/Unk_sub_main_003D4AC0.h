#ifndef MAIN_UNK_SUB_MAIN_003D4AC0_H
#define MAIN_UNK_SUB_MAIN_003D4AC0_H
#include "types.h"
// Guessed names; only the offsets are the game's.
struct Unk_sub_main_003D4AC0_List {
    u8 unk_0[0x18];
    u8 m_18;
    u32 GetCount() const { return m_18; }
};
struct Unk_sub_main_003D4AC0_Date {
    u8 unk_0[4];
    u16 m_4;
    u8 m_6;
    u8 m_7;
    u32 GetYear() const { return m_4; }
    u32 GetMonth() const { return m_6; }
    u32 GetDay() const { return m_7; }
};
struct Unk_sub_main_003D4AC0_SubEF0 {
    u8 unk_0[0x152];
    u8 m_152;
    void Set152(u8 value) { m_152 = value; }
};
// base of the object at +0x129A0 (a name without an address in it: its removed getter must not link to one)
struct Unk_main_Obj129A0 {
    u8 unk_0[0xd];
    u8 m_d;
    u8 GetD8() const;  // removed getter of m_d (0x003D443C)
};
struct Unk_sub_main_003D4AC0_Sub129A0 : public Unk_main_Obj129A0 {
    u32 GetD() const { return m_d; }
};
struct Unk_sub_main_003D4AC0_Data {
    u8 unk_0[8];
    u8 m_8[0xef0 - 8];
    Unk_sub_main_003D4AC0_SubEF0 m_ef0;
    u8 unk_1043[0x129a0 - 0xef0 - sizeof(Unk_sub_main_003D4AC0_SubEF0)];
    Unk_sub_main_003D4AC0_Sub129A0 m_129a0;
    u8 unk_129ae[0x17a9c - 0x129a0 - sizeof(Unk_sub_main_003D4AC0_Sub129A0)];
    u8 m_17a9c[0x1c8d4 - 0x17a9c];
    u8 m_1c8d4[4];
    Unk_sub_main_003D4AC0_SubEF0 *GetSubEF0() { return &m_ef0; }
    Unk_sub_main_003D4AC0_Sub129A0 *GetSub129A0() { return &m_129a0; }
};
struct Unk_sub_main_003D4AC0_MsgHead {
    u32 m_0;
    u16 m_4;
    u8 m_6;
    u8 m_7;
    u64 m_8[3];
};
struct Unk_sub_main_003D4AC0_MsgTail {
    u64 m_0[3];
};
struct Unk_sub_main_003D4AC0_Msg {
    Unk_sub_main_003D4AC0_MsgHead m_0;
    Unk_sub_main_003D4AC0_MsgTail m_20;
};
struct Unk_sub_main_003D4AC0_Ctx {
    Unk_sub_main_003D4AC0_Data *m_0;
    u8 unk_4[0x10];
    Unk_sub_main_003D4AC0_List *m_14;
    Unk_sub_main_003D4AC0_Date *m_18;
    u8 unk_1c[0xb0 - 0x1c];
    Unk_sub_main_003D4AC0_Msg m_b0;
};
#endif
