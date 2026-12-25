#ifndef INCLUDE_MAIN_UNK_SUB_001ECB70_H
#define INCLUDE_MAIN_UNK_SUB_001ECB70_H
#include "types.h"

struct Unk_001ECB70_Pair {
    u32 m_0;
    u32 m_4;
};

struct Unk_001ECB70_Triple {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

struct Unk_001ECB70_Entry {
    u8 m_0;
    u8 pad_1[3];
    u8 m_4[0x61C];
};

struct Unk_001ECB70_Record {
    u8 m_0;
    u8 m_1[0x170];
};

struct Unk_001ECB70_Slot {
    u8 m_0[0x78];
};

struct Unk_001ECB70_Data {
    u8 pad_0[0x193];
    u8 m_193;
    u8 pad_194[0x14];
    Unk_001ECB70_Pair m_1A8;
    Unk_001ECB70_Pair m_1B0;
    f32 m_1B8[8];
    u32 m_1D8;
    u32 m_1DC;
    Unk_001ECB70_Triple m_1E0;
    Unk_001ECB70_Pair m_1EC;
    u32 m_1F4;
    u32 Get1F4() const;  // removed getter of m_1F4
    u8 m_1F8[4];
    u8 m_1FC[8];
    u8 m_204;
    u8 m_205;
    u8 m_206;
    u8 m_207;
    u8 m_208;
    u8 pad_209;
    u16 m_20A;
    u8 m_20C;
    u8 pad_20D[3];
    s32 m_210;
    u8 m_214[0xC00];
    Unk_001ECB70_Entry m_E14[4];
    Unk_001ECB70_Record m_2694[4];
    Unk_001ECB70_Slot m_2C58[4];
};

struct Unk_001ECB70_Source {
    void *m_0;
    void *m_4;
    Unk_001ECB70_Data *m_8;
    u8 m_C;
    u8 GetC() const;  // removed getter of m_C
};

struct Unk_001ECB70_Obj1C;

struct Unk_001ECB70_Obj180 {
    u8 pad_0[0xC];
    u8 m_C;
    u8 GetC() const;  // removed getter of m_C
};

struct Unk_001ECB70_Obj38 {
    u8 pad_0[0x12];
    u16 m_12;
    u8 pad_14[0xC];
    s32 m_20;
};

class Unk_001ECB70_Obj88 {
public:
    virtual void v_0();
    virtual void v_4();
    virtual void v_8(const u8 *data);
};

struct Unk_001ECB70_Bytes {
    u8 pad_4[4];
    u8 m_8;
    u8 m_9;
    u8 m_A;
    u8 m_B;
    u8 pad_C[0x11];
    u8 m_1D;
    u8 pad_1E[6];
};

struct Unk_001ECB70_Dest {
    u8 m_0;
    u8 m_1;
    u8 pad_2[2];
    union {
        f32 m_4[8];
        Unk_001ECB70_Bytes m_b;
    };
    u32 m_24;
    u32 m_28;
    Unk_001ECB70_Triple m_2C;
    Unk_001ECB70_Pair m_38;
    u32 m_40;
    u8 pad_44[5];
    u8 m_49;
    u8 m_4A;
    u8 m_4B;
    Unk_001ECB70_Obj1C *m_4C[4];
    Unk_001ECB70_Obj180 *m_5C[4];
    Unk_001ECB70_Obj38 *m_6C[4];
    u8 pad_7C[0xC];
    Unk_001ECB70_Obj88 *m_88;
    u8 pad_8C[0xF];
    u8 m_9B[0x15];
    u8 m_B0;
    u8 m_B1;
    u8 pad_B2[0x62];
    u16 m_114;
    u8 pad_116[0xA];
    u8 *m_120;
    s32 m_124;
    Unk_001ECB70_Pair m_128;
    Unk_001ECB70_Pair m_130;
};

struct Unk_001ECB70_Param;

#endif
