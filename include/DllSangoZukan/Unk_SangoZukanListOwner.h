#ifndef INCLUDE_UNK_SANGOZUKAN_LIST_OWNER_H
#define INCLUDE_UNK_SANGOZUKAN_LIST_OWNER_H
#include "types.h"
#include "HeapNew.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030BD8.h"

struct Unk_SangoZukanSave;

struct Unk_SangoZukanGameData {
    u8 unk_0[0x13648];
    u8 m_13648[4];
};

struct Unk_SangoZukanDataHolder {
    Unk_SangoZukanGameData *m_0;
};

struct Unk_SangoZukanContext {
    u8 unk_0[0x18];
    Unk_SangoZukanDataHolder *m_18;
};

struct Unk_SangoZukanListParam {
    u8 m_0;
    u8 unk_1[3];
    u16 m_4;
    u8 unk_6[0x10 - 0x6];
    void *m_10;
};

struct Unk_SangoZukanArea {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
};

struct Unk_SangoZukanListEntry {
    s16 m_species;
    u16 m_form : 6;
    u16 m_sex : 2;
    u16 m_rare : 1;
    u16 m_b9 : 1;
    u16 m_b10 : 1;
    u16 m_b11 : 1;
};

struct Unk_SangoZukanListWork {
    Unk_SangoZukanListWork()
        : m_0(0), m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0),
          m_2c(0), m_30(0), m_34(0), m_38(0), m_3c(0), m_40(0), m_44(0), m_48(0), m_4c(0), m_50(0),
          m_54(0), m_55(0), m_56(1), m_58(5), m_5c(0), m_60(5), m_64(0), m_66(0),
          m_bd0(0), m_bd2(0), m_bd3(0), m_bf4(0), m_bf8(0x88888888), m_bfc(0), m_c00(0), m_c04(0), m_c08(0) {}

    void *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    Unk_SangoZukanDataHolder *m_10;
    void *m_14;
    void *m_18;
    void *m_1c;
    void *m_20;
    void *m_24;
    void *m_28;
    void *m_2c;
    void *m_30;
    void *m_34;
    void *m_38;
    Unk_SangoZukanContext *m_3c;
    void *m_40;
    s32 m_44;
    Unk_DllSangoZukan_vtable_00030BD8 *m_48;
    s32 m_4c;
    void *m_50;
    u8 m_54;
    u8 m_55;
    u8 m_56;
    s32 m_58;
    s32 m_5c;
    s32 m_60;
    u8 m_64;
    s16 m_66;
    Unk_SangoZukanListEntry m_68[730];
    s16 m_bd0;
    u8 m_bd2;
    u8 m_bd3;
    Unk_SangoZukanArea m_bd4;
    u8 m_bf4;
    u32 m_bf8;
    s32 m_bfc;
    s32 m_c00;
    s32 m_c04;
    s32 m_c08;
};

struct Unk_SangoZukanListOwner {
    u8 unk_0[0x20];
    Unk_main_Heap *m_20;
    u8 unk_24[0x48 - 0x24];
    void *m_48;
    void *m_4c;
    void *m_50;
    void *m_54;
    Unk_SangoZukanDataHolder *m_58;
    Unk_SangoZukanListParam *m_5c;
    s32 m_60;
    s32 m_64;
    u8 m_68;
    u8 unk_69[0x70 - 0x69];
    s32 m_70;
    u8 unk_74[0x90 - 0x74];
    void *m_90;
    void *m_94;
    u8 unk_98[0x9c - 0x98];
    void *m_9c;
    u8 unk_a0[0xa4 - 0xa0];
    void *m_a4;
    void *m_a8;
    void *m_ac;
    void *m_b0;
    void *m_b4;
    void *m_b8;
    void *m_bc;
    Unk_SangoZukanContext *m_c0;
    void *m_c4;
    u8 unk_c8[0xcc - 0xc8];
    Unk_SangoZukanListWork *m_cc;
    s32 m_d0;
    u8 unk_d4[0xe0 - 0xd4];
    u8 m_e0;
    u8 m_e1;
    u8 unk_e2[0xe4 - 0xe2];
    s32 m_e4;
};

#endif
