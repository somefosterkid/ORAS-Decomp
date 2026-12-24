#ifndef UNK_ZUKANLINK_H
#define UNK_ZUKANLINK_H

#include "types.h"
#include "HeapNew.h"
#include "DllSangoZukan/Unk_ZukanSearchOption.h"

class Unk_main_vtable_005DE89C;

// Guessed: the object a Zukan screen reaches through one pointer (+0x1c of its first
// pointer) holds a byte at +0x31 that the screen sets before it steps on. Only offsets are the game's.
struct Unk_ZukanLinkTarget {
    u8 unk_0[0x31];
    u8 m_mode;  // +0x31
    u8 unk_32[0x1e];
    void *m_50;  // +0x50: the screen's resource file
    void *m_54;  // +0x54
};

struct Unk_ZukanLinkSound {  // +0x30: only the object at +0x20 is read
    u8 unk_00[0x20];
    void *m_20;
};

struct Unk_ZukanSaveRoot {
    u8 unk_0[0x14f68];
    u32 m_14f68;
};

// Message data of one language set: the tables are indexed by the byte at +0xe0.
struct Unk_ZukanLinkList {
    u8 unk_0[0x4];
    Unk_main_Heap *m_4;
    Unk_ZukanSaveRoot **m_8;
    u32 m_c[7][7];  // +0xc, +0x28, +0x44, +0x60, .. +0xb4
    void *m_d0;
    u32 m_d4;
    u32 m_d8;
    Unk_main_vtable_005DE89C *m_dc;  // +0xdc
    u8 m_e0;  // +0xe0
    u32 Msg() const { return (*m_c)[m_e0]; }
    u32 Msg(u32 table) const { return m_c[table][m_e0]; }
};

struct Unk_ZukanLinkDataSrc {
    u8 unk_0[0xc];
    void *m_c;  // +0xc
};

// The dex data (this of 0x000153D4).
struct Unk_ZukanLinkData {
    u8 unk_0[0x24];
    u32 m_24;  // +0x24
    u8 unk_28[0x8];
    u32 m_30;
    u32 m_34;
    u8 unk_38[0x8];
    u32 m_40;
    u32 m_44;
    u8 unk_48[0x4];
    Unk_ZukanLinkDataSrc *m_4c;  // +0x4c
    u16 *m_50;  // +0x50: the list screen's word per dex entry (its +0x250e)
};

// Texture rectangle the material setter 0x00018F08 takes.
struct Unk_ZukanIconRect {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u8 m_10;
};

// Icons for the two known states of an entry.
struct Unk_ZukanLinkIcons {
    u8 unk_0[0x44];
    Unk_ZukanIconRect m_44[2];  // +0x44
};

struct Unk_ZukanLinkPos {
    s16 m_x;
    s16 m_y;
};

// One entry of the dex list.
struct Unk_ZukanLinkEntry {
    s16 m_no;
    u16 m_form : 6;
    u16 m_sex : 2;
    u16 m_flag8 : 1;
    u16 m_flag9 : 1;
};

struct Unk_ZukanLinkEntries {
    u8 unk_0[0x18];
    u8 m_18;   // +0x18
    s16 m_1a;  // +0x1a: entry count
    Unk_ZukanLinkEntry m_1c[0x2da];  // +0x1c
    s16 m_b84;  // +0xb84: index of the selected entry
    u8 m_b86;
    u8 m_b87;
    const Unk_ZukanLinkEntry &Current() const { return m_1c[m_b84]; }
};

struct ZukanModeScreen;

struct Unk_ZukanLink {
    void *m_0;  // +0x0: passed to the list cursor constructor
    u8 unk_4[0x4];
    void *m_8;  // +0x8: message archive of the list screen
    u8 unk_c[0x10];
    Unk_ZukanLinkTarget* m_target;  // +0x1c
    u32 m_20;  // +0x20
    u8 unk_24[0x8];
    ZukanModeScreen *m_2c;  // +0x2c: the window
    Unk_ZukanLinkSound *m_30;  // +0x30
    Unk_ZukanLinkList* m_34;  // +0x34
    Unk_ZukanLinkIcons* m_38;  // +0x38
    Unk_ZukanLinkData* m_3c;  // +0x3c
    u8 unk_40[0xc];
    Unk_ZukanLinkEntries m_4c;  // +0x4c
    Unk_ZukanSearchOption m_bd4;  // +0xbd4: the list screen keeps a copy at its +0x5c
    u8 m_bf4;  // +0xbf4
    u8 unk_bf5[0x3];
    u32 m_bf8;  // +0xbf8: heap id
    u32 unk_bfc;
    u32 m_c00;  // +0xc00: state the screen selector reports back
    u32 m_c04;  // +0xc04: result flags
    void SetList(u16 *list) { m_3c->m_50 = list; }
};

#endif
