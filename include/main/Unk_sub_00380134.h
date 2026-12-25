#ifndef INCLUDE_MAIN_UNK_SUB_00380134_H
#define INCLUDE_MAIN_UNK_SUB_00380134_H

#include "types.h"

struct Unk_ResModelTables;
struct Unk_ResNameEntry;

// the object at +0xc of the first argument of sub_00380134
struct Unk_sub_00380134_Data {
    u8 unk_0[5];
    u8 m_5;   // kind 0..5
    u8 unk_6[2];
    u32 m_8;
    Unk_ResNameEntry **m_c;  // names
    u32 m_10;  // count
};

struct Unk_sub_00380134_Arg {
    u8 unk_0[0xc];
    Unk_sub_00380134_Data *m_c;
};

struct Unk_sub_00380134_Buffer {
    u16 *m_0;
    u32 m_4;  // capacity
};

struct Unk_sub_00380134_Table {
    u8 *m_0;
};

class Unk_sub_00380134_Target {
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
    virtual void vf20();
    virtual void vf21();
    virtual s32 vf22();  // +0x58

    u8 unk_4[0x24];
    Unk_ResModelTables *m_28;
    u8 unk_2C[4];
    Unk_sub_00380134_Table m_30;
};

struct Unk_sub_00380134 {
    u8 unk_0[8];
    Unk_sub_00380134_Buffer m_8;
    Unk_sub_00380134_Target *m_10;
    u8 m_14;
    u8 unk_15[3];
    u32 m_18;
    Unk_sub_00380134_Arg *m_1c;
    u8 unk_20[8];
    f32 m_28;
    f32 m_2c;
    f32 m_30;
    f32 m_34;
    f32 m_38;
};

extern "C" {
void sub_main_003802EC(Unk_sub_00380134 *self);
u32 sub_main_0031DC54(Unk_sub_00380134_Buffer *out, Unk_sub_00380134_Data *data, Unk_ResModelTables *model);
u32 sub_main_0031DB3C(Unk_sub_00380134_Buffer *out, Unk_sub_00380134_Data *data, Unk_ResModelTables *model);
u32 sub_main_0031DD6C(Unk_sub_00380134_Buffer *out, Unk_sub_00380134_Data *data, Unk_ResModelTables *model);
void sub_main_004BC490(Unk_sub_00380134_Data *data, Unk_sub_00380134_Table *table, Unk_sub_00380134_Buffer *out);
}

#endif
