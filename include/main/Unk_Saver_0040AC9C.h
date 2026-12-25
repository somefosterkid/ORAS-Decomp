#ifndef INCLUDE_UNK_SAVER_0040AC9C_H
#define INCLUDE_UNK_SAVER_0040AC9C_H
#include "types.h"
#include "main/Unk_sub_main_00410C78_Arg0.h"
#include "Unk_main_vtable_005DF6B8.h"

struct Unk_Rec16_00410DD8 {
    u32 m_0[4];
};

// the writer object, one definition in Unk_main_vtable_005DF6B8.h
typedef Unk_main_vtable_005DF6B8 Unk_Saver_0040AC9C;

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
    const void *m_1c;  // picture data, first argument of the writer's constructor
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
