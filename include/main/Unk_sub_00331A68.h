#ifndef INCLUDE_UNK_SUB_00331A68_H
#define INCLUDE_UNK_SUB_00331A68_H
#include <string.h>
#include "types.h"
// Layouts read from sub_main_00331A68; names are by address, field meanings mostly unknown.
struct Unk_sub_00331A68_Reader {
    const u8 *m_0;
    u32 m_4;
};
struct Unk_sub_00331A68_Device {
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
    virtual void vf16(const u8 *data, int a);
};
struct Unk_sub_00331A68_Info {
    u8 m_0;
    u8 m_1;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
};
struct Unk_sub_00331A68_TrackInfo {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5[2];
    Unk_sub_00331A68_TrackInfo() {
        m_0 = 0;
        m_1 = 0;
        m_2 = 0;
        m_3 = 0;
        m_4 = 0;
        memset(m_5, 0, sizeof(m_5));
    }
};
struct Unk_sub_00331A68_Track {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b[2];
};
struct Unk_sub_00331A68_Data {
    u8 m_0;
    u32 m_4;
    bool m_8;
    u32 m_c;
    u8 pad_10[8];
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u8 pad_30[4];
    Unk_sub_00331A68_Track m_34[4];
};
struct Unk_sub_00331A68_Param {
    u16 m_0[16];
    u16 m_20;
    u16 m_22;
    u16 m_24;
};
struct Unk_sub_00331A68_Adpcm {
    u16 m_0;
    u16 m_2;
    u16 m_4;
};
struct Unk_sub_00331A68_Channel {
    Unk_sub_00331A68_Param m_0;
    Unk_sub_00331A68_Adpcm m_26;
};
struct Unk_sub_00331A68_Range {
    const u8 *m_0;
    const u8 *m_4;
    u32 m_8;
    void Set(const u8 *begin, const u8 *end) {
        m_0 = begin;
        m_4 = end;
        m_8 = 0;
    }
};
struct Unk_sub_00331A68_Self {
    u8 pad_0[4];
    Unk_sub_00331A68_Reader m_4;
    u8 pad_c[4];
    u32 m_10;
    Unk_sub_00331A68_Device *m_14;
    Unk_sub_00331A68_Data *m_18;
    u8 pad_1c[0x1c];
    u16 m_38;
    u8 pad_3a[6];
    u32 m_40;
    u32 m_44;
    Unk_sub_00331A68_Range m_48;
    u8 pad_54[4];
    u32 m_58;
    u32 m_5c;
    u32 m_60;
    u32 m_64;
    u8 pad_68[0xa30];
    u8 m_a98;
    Unk_sub_00331A68_Channel m_a9a[8];
    u8 pad_bfa[0x32];
    s32 (*m_c2c)(u32 *out, void *arg);
    void *m_c30;
};
struct Unk_sub_00331A68_Out {
    u8 pad_0[0x10];
    u32 m_10;
    u8 pad_14[4];
    Unk_sub_00331A68_Channel *m_18[8];
    u16 m_38;
};
#endif
