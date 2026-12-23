#ifndef INCLUDE_UNK_SAVER_0040AC9C_H
#define INCLUDE_UNK_SAVER_0040AC9C_H
#include "types.h"
#include "main/Unk_sub_main_00410C78_Arg0.h"

struct Unk_Saver_0040AC9C;
struct Unk_Rec16_00410DD8 {
    u32 m_0[4];
};

extern "C" void sub_main_0040AC9C(Unk_Saver_0040AC9C *self, s32 a, u8 b, s32 c, s32 d);
extern "C" void sub_main_0040ADB8(Unk_Saver_0040AC9C *self);

// stack object built by sub_0040AC9C and torn down by sub_0040ADB8
struct Unk_Saver_0040AC9C {
    u32 m_0;
    u8 m_4;
    s32 m_8;
    u8 pad_c[0x14];
    Unk_sub_main_00410C78_Arg0 m_20;
    u8 pad_28[8];
    Unk_Rec16_00410DD8 *m_30;
    u8 pad_34[0x45];
    s8 m_79;
    u8 m_7a;
    u8 pad_7b[0x11];
    s32 m_8c;
    s32 m_90;
    s32 m_94;

    Unk_Saver_0040AC9C(s32 a, u8 b, s32 c, s32 d) { sub_main_0040AC9C(this, a, b, c, d); }
    ~Unk_Saver_0040AC9C() { sub_main_0040ADB8(this); }
    void SetRec(Unk_Rec16_00410DD8 *rec) { m_30 = rec; }
};

struct Unk_Pair_00410DA8 {
    u32 m_0;
    u32 m_4;
};

struct Unk_Src_00417A40 {
    u32 m_0;
    u32 m_4;
    u8 pad_8[8];
    u32 m_10;
    u16 m_14;
    u16 m_16;
    u32 m_18[4];
};

struct Unk_Arg_00417A40 {
    u32 m_0;
    Unk_Pair_00410DA8 m_4;
    Unk_Src_00417A40 *m_c;
    u32 m_10;
    s32 m_14;
    u8 m_18;
    u8 m_19;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    u8 m_28;
    wchar_t *m_2c;
};

struct Unk_Record_00410F3C {
    Unk_sub_main_00410C78_Arg0 m_0;
    u32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 pad_f[0x11];
    u8 m_20;
    u8 pad_21[0x4f];
};

struct Unk_Obj_0062F854 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 v4();
};
#endif
