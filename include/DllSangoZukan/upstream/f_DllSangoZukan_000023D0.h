#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_000023D0_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_000023D0_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_000023D0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllSangoZukan_000023D0__DllSangoZukan_0x000023D0.cpp
#include "types.h"

// Steps and small parts of the Pokedex's processes. All names are guesses.

struct Unk_DllSangoZukan_ZukanDeletable_f_DllSangoZukan_000023D0 {
    virtual ~Unk_DllSangoZukan_ZukanDeletable_f_DllSangoZukan_000023D0();
    virtual void Update();
};

struct Unk_DllSangoZukan_ZukanPane {
    u8 pad_0[0xB7];
    u8 m_flags;

    void Hide() { m_flags &= 0xFE; }
};

struct Unk_DllSangoZukan_ZukanProc_f_DllSangoZukan_000023D0 {
    void* unk_0;
    u8 m_step;
    u8 pad_5[3];

    void NextStep() { m_step = (m_step + 1) % 12; }
};

struct Unk_DllSangoZukan_ZukanView_f_DllSangoZukan_000023D0 {
    u8 pad_0[0x38];
    void* unk_38;
};

struct Unk_DllSangoZukan_ZukanScreen_f_DllSangoZukan_000023D0 {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_DllSangoZukan_ZukanView_f_DllSangoZukan_000023D0* unk_1C;
};

struct Unk_DllSangoZukan_ZukanRes : Unk_DllSangoZukan_ZukanProc_f_DllSangoZukan_000023D0 {
    u8 pad_8[0x10];
    Unk_DllSangoZukan_ZukanScreen_f_DllSangoZukan_000023D0* unk_18;
    u8 pad_1C[8];
    void* unk_24;
    u8 pad_28[8];
    Unk_DllSangoZukan_ZukanDeletable_f_DllSangoZukan_000023D0* unk_30;
    Unk_DllSangoZukan_ZukanDeletable_f_DllSangoZukan_000023D0* unk_34;
    bool unk_38;
};

struct Unk_DllSangoZukan_ZukanMaskCube_f_DllSangoZukan_000023D0 : Unk_DllSangoZukan_ZukanProc_f_DllSangoZukan_000023D0 {
    u8 pad_8[0x10];
    Unk_DllSangoZukan_ZukanScreen_f_DllSangoZukan_000023D0* unk_18;
    u8 pad_1C[8];
    void* unk_24;
    u8 pad_28[8];
    Unk_DllSangoZukan_ZukanDeletable_f_DllSangoZukan_000023D0* unk_30;
    Unk_DllSangoZukan_ZukanDeletable_f_DllSangoZukan_000023D0* unk_34[2];
    bool unk_3C;
};

struct Unk_DllSangoZukan_ZukanSearch : Unk_DllSangoZukan_ZukanProc_f_DllSangoZukan_000023D0 {
    u8 pad_8[0x2C];
    Unk_DllSangoZukan_ZukanPane* unk_34;
    u32 unk_38;
    Unk_DllSangoZukan_ZukanPane* unk_3C;
    u32 unk_40;
    Unk_DllSangoZukan_ZukanPane* unk_44;
    u8 pad_48[0x23C];
    Unk_DllSangoZukan_ZukanScreen_f_DllSangoZukan_000023D0* unk_284;
};

struct Unk_DllSangoZukan_ZukanDeskmat : Unk_DllSangoZukan_ZukanProc_f_DllSangoZukan_000023D0 {
    u8 pad_8[0x14];
    Unk_DllSangoZukan_ZukanDeletable_f_DllSangoZukan_000023D0* unk_1C;
    u8 pad_20[8];
    Unk_DllSangoZukan_ZukanDeletable_f_DllSangoZukan_000023D0* unk_28;
    Unk_DllSangoZukan_ZukanDeletable_f_DllSangoZukan_000023D0* unk_2C;
};

struct Unk_DllSangoZukan_ZukanPlace {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_DllSangoZukan_ZukanGroup {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_DllSangoZukan_ZukanGroupFunc : Unk_DllSangoZukan_ZukanProc_f_DllSangoZukan_000023D0 {
    Unk_DllSangoZukan_ZukanPlace unk_8;
    Unk_DllSangoZukan_ZukanGroup* unk_14;
};

struct Unk_DllSangoZukan_ZukanMenuCursor : Unk_DllSangoZukan_ZukanProc_f_DllSangoZukan_000023D0 {
    void* m_heap;
    u8 pad_C[8];
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    void* unk_20;
};

struct Unk_DllSangoZukan_ZukanBarListener {
    virtual void vf0(u32 button);
    virtual u32 vf1(u32 button);
};

struct Unk_DllSangoZukan_ZukanTouchBar {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0xCC];
    Unk_DllSangoZukan_ZukanBarListener* m_listener;
    u32 m_button;
    u32 unk_E8;
    u32 m_count;
};

struct Unk_DllSangoZukan_ZukanBarButton {
    u8 m_id;
    u8 pad_1[7];
};

struct Unk_DllSangoZukan_ZukanModel {
    u8 pad_0[0x1D4];
    void* unk_1D4;
    u8 pad_1D8[0x54];
    f32 unk_22C;
};

struct Unk_DllSangoZukan_ZukanModelDisp : Unk_DllSangoZukan_ZukanProc_f_DllSangoZukan_000023D0 {
    u8 pad_8[0x1C];
    Unk_DllSangoZukan_ZukanDeletable_f_DllSangoZukan_000023D0* unk_24;
    u8 pad_28[0xC];
    u8 unk_34;
    u8 unk_35;
    u8 unk_36;
    u8 unk_37;
    void* unk_38;
    void* unk_3C;
};

struct Unk_DllSangoZukan_ZukanState {
    u8 pad_0[0xBFC];
    u32 unk_BFC;
};

struct Unk_DllSangoZukan_ZukanDrumListener {
    void* unk_0;
    Unk_DllSangoZukan_ZukanState* m_state;
    u32* unk_8;
    u32* unk_C;
    u8* unk_10;
};

#endif
