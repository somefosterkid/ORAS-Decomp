#ifndef MAIN_UNK_MAIN_0044E830_H
#define MAIN_UNK_MAIN_0044E830_H

#include "types.h"
#include "Vec3.h"

extern "C" void sub_main_00139DA4(void *allocation);

// the entries of the table 0x0044E830 indexes; only the members it touches are known
struct Unk_main_0044E830 {
    virtual ~Unk_main_0044E830();   // slot 1 deletes it (0x0044FE68)
    u8 m_4[0x14];
    u8 m_18;
    u8 m_19;
    u8 m_1A[2];
    u32 m_1C;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    f32 m_2C;
    u8 m_30[4];
    f32 m_34;
    Vec3 m_38;
    u8 m_44[0x10];
    void *m_54;         // +0x54, released with sub_00139DA4
    u32 m_58[2];
    void *m_60;         // +0x60, released with sub_00139DA4
    u32 m_64;
    u32 m_68;
    u8 m_6C;
    u8 m_6D;
};
#endif
