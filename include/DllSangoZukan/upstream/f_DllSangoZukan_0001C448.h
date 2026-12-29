#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0001C448_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0001C448_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0001C448.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllSangoZukan_0001C448__DllSangoZukan_0x0001C448.cpp
#include "types.h"

// Last steps of the Pokedex's search, map, drum and info pages: wait until what they own is
// ready to go, then take it down one step at a time. All names are guesses.

struct Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448 {
    virtual ~Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448();
};

struct Unk_DllSangoZukan_EndDeletable_f_DllSangoZukan_0001C448 {
    virtual ~Unk_DllSangoZukan_EndDeletable_f_DllSangoZukan_0001C448();

    u8 m_state;
    u8 pad_5[0x397F];
    u32 unk_3984;
};

struct Unk_DllSangoZukan_EndPane {
    u8 pad_0[0xB7];
    u8 m_flags;

    void Hide() { m_flags &= 0xFE; }
};

struct Unk_DllSangoZukan_EndLoader_f_DllSangoZukan_0001C448 {
    virtual ~Unk_DllSangoZukan_EndLoader_f_DllSangoZukan_0001C448();

    u8 pad_4[0x30];
    u8 unk_34;
    u8 unk_35;
    u8 pad_36[0x46];
    void* m_lock;
};

struct Unk_DllSangoZukan_EndLayouts_f_DllSangoZukan_0001C448 {
    u8 pad_0[0x50];
    void* unk_50;
};

struct Unk_DllSangoZukan_EndCamera_f_DllSangoZukan_0001C448 {
    u8 pad_0[0xE0];
    u32 unk_E0;

    void SetMode(bool on) { unk_E0 = on ? 1 : 0; }
};

struct Unk_DllSangoZukan_EndView_f_DllSangoZukan_0001C448 {
    u8 pad_0[0x20];
    void* unk_20;
};

struct Unk_DllSangoZukan_EndTiles_f_DllSangoZukan_0001C448 {
    u8 pad_0[0xC];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* m_tiles[7][7];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_D0;
    u8 pad_D4[0xC];
    u8 m_keep;
    u8 m_count;
};

struct Unk_DllSangoZukan_EndRes_f_DllSangoZukan_0001C448 {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[4];
    u32 m_ids[7];
    u8 pad_3C[0x58];
    u8 m_keep;
    u8 m_count;
};

struct Unk_DllSangoZukan_EndBgRes_f_DllSangoZukan_0001C448 {
    u8 pad_0[0x40];
    void* unk_40;
};

struct Unk_DllSangoZukan_EndMsg_f_DllSangoZukan_0001C448 {
    u8 pad_0[0x50];
    u32 unk_50;
};

struct Unk_DllSangoZukan_EndCommon_f_DllSangoZukan_0001C448 {
    u8 pad_0[0x1C];
    Unk_DllSangoZukan_EndLayouts_f_DllSangoZukan_0001C448* unk_1C;
    u8 pad_20[0xC];
    Unk_DllSangoZukan_EndCamera_f_DllSangoZukan_0001C448* unk_2C;
    Unk_DllSangoZukan_EndView_f_DllSangoZukan_0001C448* unk_30;
    Unk_DllSangoZukan_EndTiles_f_DllSangoZukan_0001C448* unk_34;
    Unk_DllSangoZukan_EndRes_f_DllSangoZukan_0001C448* unk_38;
    Unk_DllSangoZukan_EndMsg_f_DllSangoZukan_0001C448* unk_3C;
    Unk_DllSangoZukan_EndBgRes_f_DllSangoZukan_0001C448* unk_40;
    Unk_DllSangoZukan_EndDeletable_f_DllSangoZukan_0001C448* unk_44;
    void* unk_48;
};

struct Unk_DllSangoZukan_EndProc_f_DllSangoZukan_0001C448 {
    void* unk_0;
    u8 m_step;
    u8 pad_5[3];

    void NextStep() { m_step = (m_step + 1) % 12; }
};

struct Unk_DllSangoZukan_EndSearch_f_DllSangoZukan_0001C448 : Unk_DllSangoZukan_EndProc_f_DllSangoZukan_0001C448 {
    u8 pad_8[0x10];
    Unk_DllSangoZukan_EndCommon_f_DllSangoZukan_0001C448* unk_18;
    u8 pad_1C[8];
    void* unk_24;
    void* unk_28;
    u8 pad_2C[4];
    void* unk_30;
    u8 pad_34[4];
    void* unk_38;
    u8 pad_3C[4];
    void* unk_40;
    u8 pad_44[0xC];
    u32 m_state;
    u8 pad_54[0x1C4];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_218;
    void* unk_21C;
    void* unk_220;
    u8 pad_224[0x60];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_284;
    u8 pad_288[0xB6C];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_DF4;
    u8 pad_DF8[0xBA8];
    Unk_DllSangoZukan_EndLoader_f_DllSangoZukan_0001C448* unk_19A0;
};

struct Unk_DllSangoZukan_EndMap : Unk_DllSangoZukan_EndProc_f_DllSangoZukan_0001C448 {
    u8 pad_8[0x10];
    Unk_DllSangoZukan_EndCommon_f_DllSangoZukan_0001C448* unk_18;
    u8 pad_1C[8];
    void* unk_24;
    void* unk_28;
    void* unk_2C;
    void* unk_30;
    u8 pad_34[0xF4];
    void* unk_128;
    void* unk_12C;
    u8 pad_130[0xC];
    u32 m_state;
    u8 pad_140[0x2C];
    u32 m_kind;
    u8 pad_170[8];
    void* unk_178;
    void* unk_17C;
};

struct Unk_DllSangoZukan_EndDrum : Unk_DllSangoZukan_EndProc_f_DllSangoZukan_0001C448 {
    u8 pad_8[0x27C];
    Unk_DllSangoZukan_EndCommon_f_DllSangoZukan_0001C448* unk_284;
    u8 pad_288[0x14];
    void* unk_29C;
    void* unk_2A0;
    void* unk_2A4;
    void* unk_2A8;
    void* unk_2AC;
    u8 pad_2B0[0xC];
    void* unk_2BC;
    void* unk_2C0;
    u8 pad_2C4[4];
    Unk_DllSangoZukan_EndDeletable_f_DllSangoZukan_0001C448* unk_2C8;
    Unk_DllSangoZukan_EndDeletable_f_DllSangoZukan_0001C448* unk_2CC;
    u8 pad_2D0[8];
    void* unk_2D8;
    void* unk_2DC;
    u8 pad_2E0[4];
    Unk_DllSangoZukan_EndDeletable_f_DllSangoZukan_0001C448* unk_2E4;
    Unk_DllSangoZukan_EndDeletable_f_DllSangoZukan_0001C448* unk_2E8;
    u8 pad_2EC[7];
    s8 unk_2F3;
    u8 pad_2F4[4];
    u32 m_state;
    u8 pad_2FC[0x24];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_320;
    void* unk_324;
    u8 pad_328[8];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_330;
    u8 pad_334[0x20];
    u32 unk_354;
};

struct Unk_DllSangoZukan_EndInfo_f_DllSangoZukan_0001C448 : Unk_DllSangoZukan_EndProc_f_DllSangoZukan_0001C448 {
    u8 pad_8[0x10];
    Unk_DllSangoZukan_EndCommon_f_DllSangoZukan_0001C448* unk_18;
    u8 pad_1C[0x10];
    void* unk_2C;
    void* unk_30;
    void* unk_34;
    void* unk_38;
    void* unk_3C;
    u8 pad_40[0x5D0];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_610;
    u8 pad_614[0x1C];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_630;
    Unk_DllSangoZukan_EndDeletable_f_DllSangoZukan_0001C448* unk_634;
    u32 unk_638;
    void* unk_63C;
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_640;
    u8 pad_644[0x18];
    u32 m_state;
    u8 pad_660[0x24];
    u32 m_kind;
    u8 pad_688[8];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_690;
    void* unk_694;
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_698;
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_69C;
    u8 pad_6A0[0xC];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_0001C448* unk_6AC;
};

#endif
