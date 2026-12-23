#ifndef DLLPSSFAVORITE_UNK_DLLPSSFAVORITE_VIEWSETUP_H
#define DLLPSSFAVORITE_UNK_DLLPSSFAVORITE_VIEWSETUP_H

#include "types.h"
#include "Unk_main_ProfileSetup.h"
struct Unk_main_vtable_005DCC80_Target;

struct Unk_DllPssFavorite_SetupArg {
    u32 m_0;
    void *m_4;
    void *m_8;
};

struct Unk_DllPssFavorite_SetupItem {
    u8 unk_0[0x34];
};

struct Unk_DllPssFavorite_SetupOwner;

struct Unk_DllPssFavorite_SetupView {
    u32 m_0;
    f32 m_4;
    Unk_DllPssFavorite_SetupArg *m_8;
    Unk_main_vtable_005DCC80_Target *m_c;
    Unk_DllPssFavorite_SetupOwner *m_10;
    u32 m_14;
    f32 m_18;
    u8 unk_1c[0x15f4];
    Unk_DllPssFavorite_SetupItem *m_1610[8];
    u8 unk_1630[0x20];
};

struct Unk_DllPssFavorite_SetupOwner {
    u8 unk_0[0x5c];
    Unk_main_vtable_005DCC80_Target *m_5c;
    u8 unk_60[0x18];
    Unk_DllPssFavorite_SetupView *m_78;
    u8 m_7c;
    u8 unk_7d[0xb];
    u32 m_88;
};

struct Unk_DllPssFavorite_SetupEntry {
    u32 m_0;
    u32 unk_4[3];
    f32 m_10;
    u32 unk_14[2];
};

#endif
