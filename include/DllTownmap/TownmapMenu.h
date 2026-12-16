#ifndef TOWNMAP_MENU_H
#define TOWNMAP_MENU_H

#include "types.h"
#include <stddef.h>
#include "DllTownmap/sub_DllTownmap_00000278.h"

// One 0x10-byte row of the town map list, at +0xb0 of the menu.
struct TownmapRow {
    u8 m_pad0[4];
    u32 m_4;
    u16 m_8;
    u8 m_pad_a[2];
    u32 m_c;
};

// The functions get a pointer to the part of the menu that starts at +0x78.
struct TownmapMenuPart {
    u8 m_pad[1];
};

struct TownmapMenu {
    u8 m_pad00[0x5c];
    void *m_5c;
    u8 m_pad60[0x18];
    TownmapMenuPart m_78;
    u8 m_pad79[0x37];
    TownmapRow m_rows[0x60];
    u8 m_pad6b0[0x46];
    u16 m_6f6;
};

inline TownmapMenu *GetTownmapMenu(TownmapMenuPart *part)
{
    return (TownmapMenu *)((char *)part - offsetof(TownmapMenu, m_78));
}

struct TownmapEntry {
    u8 m_pad0[4];
    u32 m_4;
    u8 m_pad8[0x14];
};

// Table of {text id, flag text id} pairs at 0xE5F8.
struct TownmapTextPair {
    u32 m_0;
    u32 m_4;
};

extern "C" void *sub_DllTownmap_00000500(void *a0);
extern "C" int sub_DllTownmap_00000978(void *a0, s32 a1, u32 a2);
extern "C" int sub_DllTownmap_00000498(void *a0, s32 a1, u32 a2, u32 a3);
extern "C" int sub_DllTownmap_00000570(void *a0, s32 a1, u32 a2);
extern "C" int sub_DllTownmap_00000698(void *a0, s32 a1, u32 a2, u32 a3);
extern "C" int sub_DllTownmap_00000358(void *a0, s32 a1, u32 a2, u32 a3, u32 a4);
extern const TownmapTextPair g_TownmapTextPairs[];

#endif
