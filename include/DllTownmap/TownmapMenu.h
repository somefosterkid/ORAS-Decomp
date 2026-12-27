#ifndef TOWNMAP_MENU_H
#define TOWNMAP_MENU_H

#include "types.h"
#include <stddef.h>
#include "DllTownmap/sub_DllTownmap_00000278.h"

struct Unk_DllTownmap_vtable_0000F2E0_Poly;

struct ITownmapSlot {
    virtual int Select(u32 a0);
};

// One 0x10-byte row of the town map list, at +0xb0 of the menu.
struct TownmapRow {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_a;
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
    u8 m_pad79[7];
    void *m_80;
    Unk_DllTownmap_vtable_0000F2E0_Poly *m_84;
    u8 m_pad88[0x1c];
    s32 m_a4;
    u8 m_pada8[8];
    TownmapRow m_rows[0x60];
    u8 m_pad6b0[0x46];
    u16 m_6f6;
    u8 m_pad6f8[0x14];
    ITownmapSlot *m_70c;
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

extern "C" struct Unk_sub_00120D50 *sub_DllTownmap_00000500(void *a0);  // the window's text filler
extern "C" int sub_DllTownmap_00000978(void *a0, s32 a1, u32 a2);
extern "C" int sub_DllTownmap_00000498(void *a0, s32 a1, u32 a2, u32 a3);
extern "C" int sub_DllTownmap_00000570(void *a0, s32 a1, u32 a2);
extern "C" int sub_DllTownmap_00000698(void *a0, s32 a1, u32 a2, u32 a3);
#include "proto/sub_DllTownmap_00000358.h"
extern "C" int sub_DllTownmap_00000260(void *a0, u32 a1, u32 *a2);
extern "C" int sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
// 12-byte payload of one icon.
struct TownmapIcon {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u32 m_8;
};

struct TownmapIconSlot {
    TownmapIcon m_icon;
    u8 m_c;
    u8 m_d;
    u8 m_pade[2];
};

// One 0xA0-byte page, at +0xb0 of the menu (second view of the same area).
struct TownmapPage {
    u8 m_pad0[4];
    u16 m_4;
    u16 m_6;
    u32 m_8;
    TownmapIcon m_icons[6];
    u8 m_54[0x1a];
    u8 m_6e[0x32];
};

struct TownmapPageText {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    TownmapTextPair m_pairs[6];
};

// the object at +0x4b38: draws one slot's icon (names are guesses)
struct TownmapIconLayer {
    virtual void vf0();
    virtual void vf1();
    virtual void Set(u32 slot, TownmapIconSlot *icon, u32 a3);  // slot 2
    virtual int IsReady(u32 slot);                             // slot 3
};

struct TownmapMenuB {
    u8 m_pad00[0x5c];
    void *m_5c;
    u8 m_pad60[0x18];
    TownmapMenuPart m_78;
    u8 m_pad79[0x37];
    TownmapPage m_pages[80];
    u32 m_32b0;
    u32 m_32b4[4];
    u8 m_pad32c4[6];
    u16 m_32ca;
    u8 m_pad32cc[0x186c];
    TownmapIconLayer *m_4b38;
    TownmapIconSlot m_slots[48];
};

inline TownmapMenuB *GetTownmapMenuB(TownmapMenuPart *part)
{
    return (TownmapMenuB *)((char *)part - offsetof(TownmapMenuB, m_78));
}

extern const TownmapPageText g_TownmapPageTexts[];
extern "C" void *sub_DllTownmap_000003F0(void *a0, s32 a1);
extern "C" void *sub_DllTownmap_00000858(void *a0, u32 a1);
extern "C" void sub_DllTownmap_00000880(void *a0, void *a1, u32 a2, u32 a3);
extern "C" int sub_DllTownmap_000006E0(void *a0, s32 a1, u32 a2, void *a3);
extern const TownmapTextPair g_TownmapTextPairs[];

#endif
