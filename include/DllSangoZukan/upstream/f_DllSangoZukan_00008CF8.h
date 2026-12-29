#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_00008CF8_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_00008CF8_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_00008CF8.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllSangoZukan_EndObject {
    virtual ~Unk_DllSangoZukan_EndObject();
};

struct Unk_DllSangoZukan_EndDeletable {
    virtual ~Unk_DllSangoZukan_EndDeletable();

    u8 m_state;
    u8 pad_5[0x397F];
    u32 unk_3984;
};

struct Unk_DllSangoZukan_EndLoader {
    virtual ~Unk_DllSangoZukan_EndLoader();

    u8 pad_4[0x30];
    u8 unk_34;
    u8 unk_35;
    u8 pad_36[0x46];
    void* m_lock;
};

struct Unk_DllSangoZukan_EndLayouts {
    u8 pad_0[0x50];
    void* unk_50;
};

struct Unk_DllSangoZukan_EndCamera {
    u8 pad_0[0xE0];
    u32 unk_E0;

    void SetMode(bool on) { unk_E0 = on ? 1 : 0; }
};

struct Unk_DllSangoZukan_EndView {
    u8 pad_0[0x20];
    void* unk_20;
};

struct Unk_DllSangoZukan_EndTiles {
    u8 pad_0[0xC];
    Unk_DllSangoZukan_EndObject* m_tiles[7][7];
    Unk_DllSangoZukan_EndObject* unk_D0;
    u8 pad_D4[0xC];
    u8 m_keep;
    u8 m_count;
};

struct Unk_DllSangoZukan_EndRes {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[4];
    u32 m_ids[7];
    u8 pad_3C[0x58];
    u8 m_keep;
    u8 m_count;
};

struct Unk_DllSangoZukan_EndBgRes {
    u8 pad_0[0x40];
    void* unk_40;
};

struct Unk_DllSangoZukan_EndMsg {
    u8 pad_0[0x50];
    u32 unk_50;
};

struct Unk_DllSangoZukan_EndCommon {
    u8 pad_0[0x1C];
    Unk_DllSangoZukan_EndLayouts* unk_1C;
    u8 pad_20[0xC];
    Unk_DllSangoZukan_EndCamera* unk_2C;
    Unk_DllSangoZukan_EndView* unk_30;
    Unk_DllSangoZukan_EndTiles* unk_34;
    Unk_DllSangoZukan_EndRes* unk_38;
    Unk_DllSangoZukan_EndMsg* unk_3C;
    Unk_DllSangoZukan_EndBgRes* unk_40;
    Unk_DllSangoZukan_EndDeletable* unk_44;
    void* unk_48;
};

struct Unk_DllSangoZukan_EndProc {
    void* unk_0;
    u8 m_step;
    u8 pad_5[3];

    void NextStep() { m_step = (m_step + 1) % 12; }
};

struct Unk_DllSangoZukan_EndSearch : Unk_DllSangoZukan_EndProc {
    u8 pad_8[0x10];
    Unk_DllSangoZukan_EndCommon* unk_18;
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
    Unk_DllSangoZukan_EndObject* unk_218;
    void* unk_21C;
    void* unk_220;
    u8 pad_224[0x60];
    Unk_DllSangoZukan_EndObject* unk_284;
    u8 pad_288[0xB6C];
    Unk_DllSangoZukan_EndObject* unk_DF4;
    u8 pad_DF8[0xBA8];
    Unk_DllSangoZukan_EndLoader* unk_19A0;
};

#endif
