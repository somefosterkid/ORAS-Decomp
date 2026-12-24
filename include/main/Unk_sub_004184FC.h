#ifndef INCLUDE_MAIN_UNK_SUB_004184FC_H
#define INCLUDE_MAIN_UNK_SUB_004184FC_H
#include "types.h"

// decoder work object embedded at +0x8
struct Unk_sub_004184FC_Reader {
    void *m_0;
    signed char m_4 : 8;
    u32 m_8;
    s32 m_c;
    u32 m_10;

    void SetWorkSize(u32 size) {
        if (m_4) {
            m_c = 1;
        }
        if (m_4 && size <= 0x10000) {
            m_8 = size;
        }
    }
};

struct Unk_sub_004184FC_Heap {
    virtual void *Alloc(u32 size, s32 align);
    virtual void Free(void *p);
};

struct Unk_sub_004184FC_Size {
    s32 w;
    s32 h;
};

struct Unk_sub_004184FC {
    u8 m_0[8];
    Unk_sub_004184FC_Reader m_8;
    const u8 *m_1c;
    u32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    s32 m_3c;
    s32 m_40;
    u32 m_44;
    s32 m_48;
    s32 m_4c;
    s8 m_50;
    s8 m_51;
    u8 m_52;
    u8 *m_54;
    u8 *m_58;
    u32 m_5c;
    u32 m_60;
    u8 m_64;
    s32 m_68;
};
#endif
