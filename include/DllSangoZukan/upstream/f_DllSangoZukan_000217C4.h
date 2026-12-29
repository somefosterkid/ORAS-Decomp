#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_000217C4_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_000217C4_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_000217C4.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllSangoZukan_EndObject_f_DllSangoZukan_000217C4 {
    virtual ~Unk_DllSangoZukan_EndObject_f_DllSangoZukan_000217C4();
};

struct Unk_DllSangoZukan_EndDeletable_f_DllSangoZukan_000217C4 {
    virtual ~Unk_DllSangoZukan_EndDeletable_f_DllSangoZukan_000217C4();

    u8 m_state;
    u8 pad_5[0x397F];
    u32 unk_3984;
};

struct Unk_DllSangoZukan_EndLayouts_f_DllSangoZukan_000217C4 {
    u8 pad_0[0x50];
    void* unk_50;
};

struct Unk_DllSangoZukan_EndCamera_f_DllSangoZukan_000217C4 {
    u8 pad_0[0xE0];
    u32 unk_E0;

    void SetMode(bool on) { unk_E0 = on ? 1 : 0; }
};

struct Unk_DllSangoZukan_EndView_f_DllSangoZukan_000217C4 {
    u8 pad_0[0x20];
    void* unk_20;
};

struct Unk_DllSangoZukan_EndTiles_f_DllSangoZukan_000217C4 {
    u8 pad_0[0xC];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_000217C4* m_tiles[7][7];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_000217C4* unk_D0;
    u8 pad_D4[0xC];
    u8 m_keep;
    u8 m_count;
};

struct Unk_DllSangoZukan_EndRes_f_DllSangoZukan_000217C4 {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[4];
    u32 m_ids[7];
    u8 pad_3C[0x58];
    u8 m_keep;
    u8 m_count;
};

struct Unk_DllSangoZukan_EndBgRes_f_DllSangoZukan_000217C4 {
    u8 pad_0[0x40];
    void* unk_40;
};

struct Unk_DllSangoZukan_EndMsg_f_DllSangoZukan_000217C4 {
    u8 pad_0[0x50];
    u32 unk_50;
};

struct Unk_DllSangoZukan_EndCommon_f_DllSangoZukan_000217C4 {
    u8 pad_0[0x1C];
    Unk_DllSangoZukan_EndLayouts_f_DllSangoZukan_000217C4* unk_1C;
    u8 pad_20[0xC];
    Unk_DllSangoZukan_EndCamera_f_DllSangoZukan_000217C4* unk_2C;
    Unk_DllSangoZukan_EndView_f_DllSangoZukan_000217C4* unk_30;
    Unk_DllSangoZukan_EndTiles_f_DllSangoZukan_000217C4* unk_34;
    Unk_DllSangoZukan_EndRes_f_DllSangoZukan_000217C4* unk_38;
    Unk_DllSangoZukan_EndMsg_f_DllSangoZukan_000217C4* unk_3C;
    Unk_DllSangoZukan_EndBgRes_f_DllSangoZukan_000217C4* unk_40;
    Unk_DllSangoZukan_EndDeletable_f_DllSangoZukan_000217C4* unk_44;
    void* unk_48;
};

struct Unk_DllSangoZukan_EndProc_f_DllSangoZukan_000217C4 {
    void* unk_0;
    u8 m_step;
    u8 pad_5[3];

    void NextStep() { m_step = (m_step + 1) % 12; }
};

struct Unk_DllSangoZukan_EndInfo : Unk_DllSangoZukan_EndProc_f_DllSangoZukan_000217C4 {
    u8 pad_8[0x10];
    Unk_DllSangoZukan_EndCommon_f_DllSangoZukan_000217C4* unk_18;
    u8 pad_1C[0x10];
    void* unk_2C;
    u32 unk_30;
    void* unk_34;
    void* unk_38;
    void* unk_3C;
    u8 pad_40[0x5D0];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_000217C4* unk_610;
    u8 pad_614[0x1C];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_000217C4* unk_630;
    Unk_DllSangoZukan_EndDeletable_f_DllSangoZukan_000217C4* unk_634;
    u32 unk_638;
    void* unk_63C;
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_000217C4* unk_640;
    u8 pad_644[0x18];
    u32 m_state;
    u8 pad_660[0x24];
    u32 m_kind;
    u8 pad_688[8];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_000217C4* unk_690;
    void* unk_694;
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_000217C4* unk_698;
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_000217C4* unk_69C;
    u8 pad_6A0[0xC];
    Unk_DllSangoZukan_EndObject_f_DllSangoZukan_000217C4* unk_6AC;
};

#endif
