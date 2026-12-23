#ifndef DLLUSSECRETBASE_UNK_DLLUSSECRETBASE_CHECK_0000C898_H
#define DLLUSSECRETBASE_UNK_DLLUSSECRETBASE_CHECK_0000C898_H
#include "types.h"
// Types read by DllUSSecretBase 0x0000C898. Class names are unknown; layouts are what the code reads.
struct Unk_DllUSSecretBase_PlaceRecord_C898 {
    u32 m_0;
    s32 m_4;
    u32 m_8;
    u16 m_c;
    u8 m_e;
    u8 m_f;
};
class Unk_DllUSSecretBase_Setter_C898 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(Unk_DllUSSecretBase_PlaceRecord_C898 *record);
};
class Unk_DllUSSecretBase_Query_C898 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual s32 vf9(u16 x, u16 y);
};
struct Unk_DllUSSecretBase_SetterHolder_C898 {
    u32 unk_0;
    Unk_DllUSSecretBase_Setter_C898 *m_4;
};
struct Unk_DllUSSecretBase_QueryHolder_C898 {
    u32 unk_0;
    Unk_DllUSSecretBase_Query_C898 *m_4;
};
struct Unk_DllUSSecretBase_SetterEntry_C898 {
    u32 m_0;
    Unk_DllUSSecretBase_SetterHolder_C898 *m_4;
};
struct Unk_DllUSSecretBase_QueryEntry_C898 {
    u32 m_0;
    Unk_DllUSSecretBase_QueryHolder_C898 *m_4;
};
struct Unk_DllUSSecretBase_Source_C898 {
    u8 unk_0[0x48];
    u32 m_48;
};
struct Unk_DllUSSecretBase_Table_C898 {
    u32 unk_0;
    void *m_4;
    u32 m_8;
    u8 unk_C[8];
    u32 m_14;
    u8 unk_18[8];
    u32 m_20;
    Unk_DllUSSecretBase_Source_C898 *m_24;
};
struct Unk_DllUSSecretBase_Cell_C898 {
    u32 m_0;
    u32 m_4;
};
struct Unk_DllUSSecretBase_Grid_C898 {
    Unk_DllUSSecretBase_Cell_C898 *m_0;
    u32 m_4;
    u32 m_8;
};
struct Unk_DllUSSecretBase_Map_C898 {
    u8 unk_0[0x14];
    Unk_DllUSSecretBase_Grid_C898 *m_14[4];
};
struct Unk_DllUSSecretBase_Player_C898 {
    u8 unk_0[0x7c];
    s32 m_7c;
};
struct Unk_DllUSSecretBase_Field_C898 {
    u8 unk_0[0x10c];
    Unk_DllUSSecretBase_Player_C898 *m_10c;
};
struct Unk_DllUSSecretBase_Found_C898 {
    u8 unk_0[0xc];
    s32 m_c;
};
struct Unk_DllUSSecretBase_Self_C898 {
    u8 unk_0[0x10];
    u8 m_10;
    u8 unk_11[0x1b];
    Unk_DllUSSecretBase_Table_C898 *m_2c;
    u8 unk_30[8];
    Unk_DllUSSecretBase_Map_C898 *m_38;
    u8 unk_3C[0x188];
    Unk_DllUSSecretBase_Field_C898 *m_1c4;
};
struct Unk_DllUSSecretBase_Input_C898 {
    u32 unk_0;
    s32 m_4;
    u8 unk_8[0x40];
    u32 m_48;
};
struct Unk_DllUSSecretBase_Position_C898 {
    u32 m_0[14];
};
#endif
