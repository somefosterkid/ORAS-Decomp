#ifndef UNK_ZUKANLINK_H
#define UNK_ZUKANLINK_H

#include "types.h"
#include "HeapNew.h"
#include "DllSangoZukan/Unk_ZukanSearchOption.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Sub1C.h"

class Unk_main_vtable_005DE89C;
struct Unk_DllSangoZukan_GameRef;  // DllSangoZukan/Unk_DllSangoZukan_SceneParams.h
namespace nw { namespace lyt { class Pane; } }

// Guessed: the object a Zukan screen reaches through one pointer (+0x1c of its first
// pointer) holds a byte at +0x31 that the screen sets before it steps on. Only offsets are the game's.
struct Unk_ZukanLinkTarget {
    u8 unk_0[0x31];
    u8 m_mode;  // +0x31
    u8 unk_32[0x6];
    void *m_38;  // +0x38: released by 0x000023D0
    u8 unk_3c[0x14];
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

// One object of the table below: released through its virtual destructor (DllSangoZukan:0000ED28).
class Unk_ZukanLinkMsg {
public:
    virtual ~Unk_ZukanLinkMsg();
};

// Message data of one language set: the tables are indexed by the byte at +0xe0.
struct Unk_ZukanLinkList {
    u8 unk_0[0x4];
    Unk_main_Heap *m_4;
    Unk_ZukanSaveRoot **m_8;
    Unk_ZukanLinkMsg *m_c[7][7];  // +0xc, +0x28, +0x44, +0x60, .. +0xb4
    void *m_d0;
    u32 m_d4;
    u32 m_d8;
    Unk_main_vtable_005DE89C *m_dc;  // +0xdc
    u8 m_e0;  // +0xe0: the language in use
    u8 m_e1;  // +0xe1: the other languages are loaded
    Unk_ZukanLinkMsg *Msg() const { return (*m_c)[m_e0]; }
    Unk_ZukanLinkMsg *Msg(u32 table) const { return m_c[table][m_e0]; }
};

struct Unk_ZukanLinkDataSrc {
    u8 unk_0[0xc];
    void *m_c;  // +0xc
};

// one word per dex entry (+0x250E of the screen), filled by DllSangoZukan:0x00008010
struct Unk_ZukanDexFlags {
    u16 m_0 : 6;
    u16 m_6 : 2;
    u16 m_8 : 1;
    u16 m_9 : 1;
    u16 m_10 : 1;
};

// The dex data (this of 0x000153D4).
struct Unk_ZukanLinkData {
    u8 unk_0[0x18];
    Unk_DllSangoZukan_GameRef *m_game;  // +0x18
    u8 unk_1c[0x8];
    u32 m_24;  // +0x24
    u8 unk_28[0x8];
    u32 m_30;
    u32 m_34;
    u8 unk_38[0x8];
    u32 m_40;
    u32 m_44;
    u8 unk_48[0x4];
    Unk_ZukanLinkDataSrc *m_4c;  // +0x4c
    Unk_ZukanDexFlags *m_50;  // +0x50: the list screen's word per dex entry (its +0x250e)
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
    u8 unk_0[0x18];
    void *m_file;  // +0x18: the resource file the fonts below come from
    Unk_DllSangoZukan_Sub1C *m_1c;  // +0x1c: its +0x30 is the resource of the marks that are the same in every language
    u32 m_res[7];  // +0x20: one resource per language, 0xffff: not loaded
    u8 unk_3c[0x8];
    Unk_ZukanIconRect m_44[2];  // +0x44
    u8 unk_6c[0x28];
    u8 m_94;  // +0x94: the language in use
    u8 m_95;  // +0x95: the other languages are loaded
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
    u16 m_flag10 : 1;
    u16 m_flag11 : 1;
};

struct Unk_ZukanLinkEntries {
    u32 m_0;  // +0x0: 0: opened from the list
    u8 unk_4[0x8];
    u32 m_c;   // +0xc: the result of the entry screen
    u32 m_10;  // +0x10
    u32 m_14;  // +0x14: how the entry screen is entered, 2: without the fade
    u8 m_18;   // +0x18
    s16 m_1a;  // +0x1a: entry count
    Unk_ZukanLinkEntry m_1c[0x2da];  // +0x1c
    s16 m_b84;  // +0xb84: index of the selected entry
    u8 m_b86;
    u8 m_b87;
    const Unk_ZukanLinkEntry &Current() const { return m_1c[m_b84]; }
};

struct ZukanModeScreen;

// +0x40: the object whose layout holds the pane 6 of the area page
struct Unk_ZukanLinkPage {
    u8 unk_0[0x40];
    void *m_40;  // +0x40: the layout
};

// +0x44: a stepped object, deleted once its state is back at 0
class Unk_ZukanLinkTask {
public:
    virtual ~Unk_ZukanLinkTask();
    u8 m_4;  // state
    u8 unk_5[0x32];
    u8 m_37;
    u8 unk_38[0xd];
    u8 m_45;
};

// +0x48: the work of 0x000175F8
struct Unk_main_Heap;
struct Unk_main_00345B98_Screen;

struct Unk_ZukanLinkVoiceRes {
    u8 unk_0[0x4];
    Unk_main_Heap *m_4;
};

struct Unk_ZukanLinkVoice {
    void *m_0;
    Unk_ZukanLinkVoiceRes *m_4;
    void *m_8;
    Unk_main_00345B98_Screen *m_c;
    nw::lyt::Pane *m_10;
};

struct Unk_ZukanLink {
    void *m_0;  // +0x0: passed to the list cursor constructor
    u8 unk_4[0x4];
    void *m_8;  // +0x8: message archive of the list screen
    u8 unk_c[0x4];
    Unk_DllSangoZukan_GameRef *m_10;  // +0x10
    u8 unk_14[0x8];
    Unk_ZukanLinkTarget* m_target;  // +0x1c
    u32 m_20;  // +0x20
    u8 unk_24[0x4];
    u32 m_28;  // +0x28
    ZukanModeScreen *m_2c;  // +0x2c: the window
    Unk_ZukanLinkSound *m_30;  // +0x30
    Unk_ZukanLinkList* m_34;  // +0x34
    Unk_ZukanLinkIcons* m_38;  // +0x38
    Unk_ZukanLinkData* m_3c;  // +0x3c
    Unk_ZukanLinkPage *m_40;  // +0x40
    Unk_ZukanLinkTask *m_44;  // +0x44
    Unk_ZukanLinkVoice *m_48;  // +0x48
    Unk_ZukanLinkEntries m_4c;  // +0x4c
    Unk_ZukanSearchOption m_bd4;  // +0xbd4: the list screen keeps a copy at its +0x5c
    u8 m_bf4;  // +0xbf4
    u8 unk_bf5[0x3];
    u32 m_bf8;  // +0xbf8: heap id
    u32 m_bfc;  // +0xbfc: 1: the entry page takes touches, 2: it is busy
    u32 m_c00;  // +0xc00: state the screen selector reports back
    u32 m_c04;  // +0xc04: result flags
    void SetList(Unk_ZukanDexFlags *list) { m_3c->m_50 = list; }
};

#endif
