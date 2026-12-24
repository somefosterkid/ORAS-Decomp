#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00416E18_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00416E18_H
#include "types.h"

// request / result record of sub_main_00416E18 (fields at the offsets its code touches)
struct Unk_sub_main_00416E18_Arg0 {
    u8 unk_00[4];
    void *m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u8 m_14;
    u32 m_18;
    void *m_1c;
    const char *m_20;
    s32 m_24;
    u8 m_28;
    s8 m_29;
    void *m_2c;
    u32 m_30;
    u32 m_34;
    s32 m_38;
    s32 m_3c;
    s32 m_40;
    s32 m_44;
    s32 m_48;
    f32 m_4c;
};

// file object on the caller's stack (built by sub_main_0040F73C, destroyed by sub_main_0040F7C4)
struct Unk_sub_main_00416E18_File {
    u32 unk_00[5];
    const void *m_14;
    u32 m_18;
    u32 unk_1c[3];
    s8 m_28;
    u8 unk_29[0xF];
};

// decoder object on the caller's stack (built by sub_main_004189A4, destroyed by sub_main_00418B20)
struct Unk_sub_main_00416E18_Sample {
    u32 unk_00[0x11];
    s32 m_44;
    u32 unk_48[6];
    s32 m_60;
    u32 unk_64[3];
};

// object behind data_0062F854; only its fifth virtual is used here
struct Unk_sub_main_00416E18_System {
    virtual void unk_v00();
    virtual void unk_v04();
    virtual void unk_v08();
    virtual void unk_v0c();
    virtual bool unk_v10();
};

#endif
