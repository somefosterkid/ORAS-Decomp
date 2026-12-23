#ifndef INCLUDE_MAIN_UNK_MAIN_0038AF04_H
#define INCLUDE_MAIN_UNK_MAIN_0038AF04_H

#include "types.h"

struct Unk_main_info18_0038AF04 {
    u8 pad_0[0x18];
    u32 m_18;
};

class Unk_main_holder_0038AF04 {
public:
    virtual void Unk_v00();
    virtual void Unk_v04();
    virtual void Unk_v08();
    virtual void Unk_v0c();
    virtual Unk_main_info18_0038AF04 *Unk_v10();
};

struct Unk_main_image_0038AF04 {
    u32 m_0;
    u8 m_4;
    u8 pad_5[0x13];
    u32 m_18;
    Unk_main_holder_0038AF04 *m_1c;
    u8 pad_20[0x20];
};

struct Unk_main_imagetable_0038AF04 {
    Unk_main_image_0038AF04 *m_0;
    u16 m_4;
};

struct Unk_main_imageref_0038AF04 {
    u8 pad_0[8];
    Unk_main_imagetable_0038AF04 *m_8;
    u8 pad_c[0x1c];
    u32 m_28;
};

struct Unk_main_arg2_0038AF04 {
    u8 pad_0[0x178];
    Unk_main_imageref_0038AF04 *m_178;
};

struct Unk_main_arg3_0038AF04 {
    u8 pad_0[8];
    u8 m_8;
};

struct Unk_main_desc_0038AF04 {
    Unk_main_desc_0038AF04()
        : m_0(0), m_4(0), m_8(1), m_c(0x2020000), m_10(0), m_14(0), m_18(0), m_19(1)
    {
    }

    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u8 m_18;
    u8 m_19;
};

struct Unk_main_obj_0038AF04 {
    u8 pad_0[0x180];
    u32 m_180[6][3];
    s32 m_1c8;
    void *m_1cc;
};

struct Unk_main_ctx_0038AF04 {
    u32 m_0;
    Unk_main_obj_0038AF04 *m_4;
    u32 m_8;
};

struct Unk_main_srcsub_0038AF04 {
    u8 pad_0[0x20];
    s32 *m_20;
};

struct Unk_main_src_0038AF04 {
    u8 pad_0[0x10f0];
    Unk_main_srcsub_0038AF04 *m_10f0;
};

struct Unk_main_map_0038AF04 {
    u8 pad_0[0x48];
    Unk_main_src_0038AF04 *m_48;
    Unk_main_ctx_0038AF04 *m_4c;
};

#endif
