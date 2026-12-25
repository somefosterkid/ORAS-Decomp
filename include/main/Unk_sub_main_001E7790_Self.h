#ifndef INCLUDE_UNK_SUB_MAIN_001E7790_SELF_H
#define INCLUDE_UNK_SUB_MAIN_001E7790_SELF_H
#include "types.h"

struct Unk_sub_main_001E7790_Params {
    f32 m_0[14];
};

struct Unk_sub_main_001E7790_Set {
    u32 m_0;
    Unk_sub_main_001E7790_Params m_4;
    Unk_sub_main_001E7790_Params m_3c;
    Unk_sub_main_001E7790_Params m_74;
    Unk_sub_main_001E7790_Params m_ac;
};

struct Unk_sub_main_001E7790_Block {
    u32 m_0;
    u8 m_4[0x54];
};

struct Unk_sub_main_001E7790_Pair {
    u32 m_0;
    u32 m_4;
    u32 Get4() const;  // removed getter of m_4
};

struct Unk_sub_main_001E7790_Source {
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08();
    virtual void *Unk_0c();
};

struct Unk_sub_main_001E7790_Sink {
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08(void *item);
};

struct Unk_sub_main_001E7790_Record {
    u8 pad_0[0x44];
    Unk_sub_main_001E7790_Pair m_44;
};

struct Unk_sub_main_001E7790_Owner {
    u8 pad_0[0xef0];
    Unk_sub_main_001E7790_Set m_ef0;
    u8 pad_fd4[0x10];
    Unk_sub_main_001E7790_Block m_fe4;
    u8 pad_103c[0x10];
    Unk_sub_main_001E7790_Source m_104c;
    u8 pad_1050[0x3418 - 0x1050];
    Unk_sub_main_001E7790_Record m_3418;
    u8 pad_3464[0x129a0 - 0x3464];
    u8 m_129a0[0x180];
    u8 m_12b20[1];
    u8 pad_12b21[0x14f68 - 0x12b21];
    u8 m_14f68[1];
    u8 pad_14f69[0x15394 - 0x14f69];
    u8 m_15394[1];
    u8 pad_15395[0x16ab8 - 0x15395];
    u8 m_16ab8[1];
    u8 pad_16ab9[0x1eb28 - 0x16ab9];
    u8 m_1eb28[1];
    u8 pad_1eb29[0x1fde0 - 0x1eb29];
    u8 m_1fde0[1];
};

struct Unk_sub_main_001E7790_Out {
    u32 m_0;
    u8 pad_4[0xd];
    u8 m_11;
};

struct Unk_sub_main_001E7790_Global {
    u8 pad_0[0x58];
    void *m_58;
};

struct Unk_sub_main_001E7790_Self {
    Unk_sub_main_001E7790_Owner *m_0;
    u8 pad_4[0x10];
    void *m_14;
    Unk_sub_main_001E7790_Sink *m_18;
    u8 pad_1c[4];
    void *m_20;
    u8 pad_24[0x18];
    Unk_sub_main_001E7790_Set m_3c;
    Unk_sub_main_001E7790_Block m_120;
    Unk_sub_main_001E7790_Pair *m_178;
    u8 pad_17c[0x28];
    void *m_1a4;
    u8 pad_1a8[0x3c];
    Unk_sub_main_001E7790_Out *m_1e4;
    u8 pad_1e8[8];
    void *m_1f0;
};
#endif
