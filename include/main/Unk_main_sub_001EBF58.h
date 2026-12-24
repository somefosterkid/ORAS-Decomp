#ifndef INCLUDE_MAIN_UNK_MAIN_SUB_001EBF58_H
#define INCLUDE_MAIN_UNK_MAIN_SUB_001EBF58_H
#include "types.h"
#include "main/Unk_main_EventRequest.h"

struct Unk_main_Heap;

struct Unk_Vec4_001EBF58 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Unk_Vec4_001EBF58 &operator=(const Unk_Vec4_001EBF58 &o) {
        f32 a = o.x;
        f32 b = o.y;
        f32 c = o.z;
        f32 d = o.w;
        x = a;
        y = b;
        z = c;
        w = d;
        return *this;
    }
};

struct Unk_Block16_001EBF58 { u32 w[4]; };
struct Unk_Block32_001EBF58 { u32 w[8]; };
struct Unk_Block8_001EBF58 { u32 w[2]; };
struct Unk_Block24_001EBF58 { u32 w[6]; };

class Unk_StrBuf_001EBF58 {
public:
    virtual ~Unk_StrBuf_001EBF58();
    u32 unk_4[3];
};

class Unk_Blob_001EBF58 {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual const void *GetData();
    virtual u32 GetSize();
};

struct Unk_Time_001EBF58 {
    s64 m_0;
    ~Unk_Time_001EBF58();
};

struct Unk_Entry_001EBF58 {
    u8 unk_0[0xE];
    u8 m_e;
    u8 m_f;
    u8 unk_10[0x28];
    Unk_Vec4_001EBF58 m_38;
};

struct Unk_Src_001EBF58 {
    u8 m_0;
    u8 m_1;
    u8 unk_2[2];
    Unk_Block32_001EBF58 m_4;
    Unk_Block8_001EBF58 m_24;
    Unk_Block24_001EBF58 m_2c;
    u8 unk_44[4];
    u8 m_48;
    u8 m_49;
    u8 m_4a;
    u8 unk_4b;
    Unk_main_EventPlayer *m_4c[4];
    Unk_Entry_001EBF58 *m_5c[4];
    void *m_6c[4];
    u8 unk_7c[0xC];
    Unk_Blob_001EBF58 *m_88;
    u8 unk_8c[0xF];
    u8 m_9b[0x15];
    u8 m_b0;
    u8 m_b1;
    u8 unk_b2[0x62];
    u16 m_114;
    u8 unk_116[8];
    u8 m_11e;
    u8 unk_11f;
    const void *m_120;
    u32 m_124;
    Unk_Block16_001EBF58 m_128;
};

struct Unk_Param_001EBF58 {
    u8 unk_0;
    u8 m_1;
    u8 m_2;
    u8 unk_3[0x18A];
    u8 m_18d;
    u8 unk_18e[0xB];
    u8 m_199;
    u8 unk_19a[0x14];
    u8 m_1ae[0x4A];
    u8 m_1f8[0x4A];
};

struct Unk_Pos_001EBF58 {
    Unk_Vec4_001EBF58 m_0;
    u8 m_10;
    u8 m_11;
    u8 unk_12[2];
};

struct Unk_Poke_001EBF58 {
    u8 m_0;
    u8 unk_1[3];
    u8 m_4[0x61C];
};

struct Unk_Extra_001EBF58 {
    u8 m_0;
    u8 m_1[0x170];
};

struct Unk_Rec78_001EBF58 {
    u8 unk_0[0x78];
};

struct Unk_Date_001EBF58 {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 unk_7;
};

struct Unk_Work_001EBF58 {
    u8 m_0;
    u8 m_1;
    u16 m_2;
    u8 m_4;
    u8 unk_5;
    u8 m_6[0x4A];
    u8 m_50[0x4A];
    u8 unk_9a[2];
    Unk_Pos_001EBF58 m_9c[4];
    u16 m_ec[4][13];
    u16 m_154[12];
    u8 m_16c[12];
    u8 m_178[12];
    u8 m_184[12];
    u16 m_190;
    u8 m_192;
    u8 m_193;
    u32 m_194;
    u32 m_198;
    u32 m_19c;
    u32 m_1a0;
    u32 unk_1a4;
    Unk_Block16_001EBF58 m_1a8;
    Unk_Block32_001EBF58 m_1b8;
    Unk_Block8_001EBF58 m_1d8;
    Unk_Block24_001EBF58 m_1e0;
    u8 m_1f8[4];
    u8 m_1fc[8];
    u8 m_204;
    u8 m_205;
    u8 m_206;
    u8 m_207;
    u8 m_208;
    u8 unk_209;
    u16 m_20a;
    u8 m_20c;
    u8 m_20d;
    u8 unk_20e[2];
    u32 m_210;
    u8 m_214[0xC00];
    Unk_Poke_001EBF58 m_e14[4];
    Unk_Extra_001EBF58 m_2694[4];
    Unk_Rec78_001EBF58 m_2c58[4];
    u16 m_2e38;
    u16 m_2e3a;
    u32 m_2e3c;
    u8 m_2e40;
    u8 unk_2e41[3];
    u32 m_2e44;
    s64 m_2e48;
    Unk_Date_001EBF58 m_2e50;
    Unk_Date_001EBF58 m_2e58;
};

struct Unk_Self_001EBF58 {
    Unk_main_Heap *m_0;
    u32 unk_4;
    Unk_Work_001EBF58 *m_8;
    u8 m_c;
    s32 m_10;
};

#endif
