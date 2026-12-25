// The Zukan info screen of module DllSangoZukan (methods at 00012F28 and 00013D7C); offsets are the game's.
#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_STRUCT_00013D7C_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_STRUCT_00013D7C_H

#include "types.h"
#include "nw/lyt/Pane.h"
#include "Unk_Rec17_004C8FF0.h"
#include "DllSangoZukan/Unk_DllSangoZukan_ZukanSearch.h"

class Unk_ZukanLayout;
class Unk_ZukanTextWriter;
class Unk_ZukanStrBuf;
class Unk_ZukanMsgData;
class Unk_ZukanWordSet;
class Unk_ZukanResArc;
class Unk_ZukanMsgFile;
class Unk_ZukanSave;

// per language text objects, one row of MsgData per text category
struct Unk_ZukanTextTable {
    u8 pad_0[0xc];
    Unk_ZukanMsgData *m_c[6][7];
    Unk_ZukanMsgData *m_b4[7];  // species names
    u8 pad_d0[0xc];
    Unk_ZukanWordSet *m_dc;
    u8 m_e0;                    // language of the running game
};

struct Unk_ZukanSaveData {
    u8 pad_0[0x13648];
    u8 m_13648[1];              // Zukan block, only passed on
};

struct Unk_ZukanSaveHolder {
    Unk_ZukanSaveData *m_0;
};

struct Unk_ZukanSaveOwner {
    u8 pad_0[0x18];
    Unk_ZukanSaveHolder *m_18;
    u8 pad_1c[8];
    void *m_24;                 // handed on with the species records
    u8 pad_28[4];
    s32 m_2c;                   // number of species in the regional list
    u8 pad_30[0x1c];
    Unk_ZukanSorter *m_4c;
    Unk_ZukanSeenFlags *m_50;   // one per species
};

struct Unk_ZukanFontOwner {
    u8 pad_0[0x30];
    Unk_ZukanResArc *m_30;
    u8 pad_34[0x20];
    Unk_ZukanTextWriter *m_54;
};

struct Unk_ZukanGfx {
    u8 pad_0[0x18];
    Unk_ZukanMsgFile *m_18;
    Unk_ZukanFontOwner *m_1c;
    u8 pad_20[0x1c];
    Unk_ZukanResArc *m_3c;
};

struct Unk_ZukanSystem;

struct Unk_ZukanContext {
    u8 pad_0[0x10];
    Unk_ZukanSaveHolder *m_10;
    u8 pad_14[0x8];
    Unk_ZukanFontOwner *m_1c;
    u8 pad_20[0xc];
    Unk_ZukanSystem *m_2c;
    u8 pad_30[4];
    Unk_ZukanTextTable *m_34;
    Unk_ZukanGfx *m_38;
    Unk_ZukanSaveOwner *m_3c;
    u8 pad_40[0xc];
    s32 m_4c;
    u8 pad_50[0x14];
    u8 m_64;
};

struct Unk_ZukanFade {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
};

struct Unk_ZukanColor {
    u8 r, g, b, a;
    Unk_ZukanColor(u8 r_, u8 g_, u8 b_, u8 a_) : r(r_), g(g_), b(b_), a(a_) {}
};

struct Unk_ZukanColorTarget {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void SetColor(u32 idx, const Unk_ZukanColor &c);
};

struct Unk_ZukanListEntry {
    bool m_0;  // shown
    u8 pad_1[7];
    nw::lyt::Pane *m_8;
    u32 m_c[2];
};

struct Unk_ZukanFormEntry {
    u16 m_0;  // shown
    u16 m_2;  // language
};

struct Unk_ZukanPaneId {
    u32 m_0;
    u32 m_4;
};

struct Unk_ZukanButtonId {
    u32 m_0;
    u32 m_4[13];
};

struct Unk_DllSangoZukan_struct_00013D7C {
    u8 pad_0[0x8];
    Unk_ZukanFade *m_8;
    u8 pad_c[0xc];
    Unk_ZukanContext *m_18;
    u8 pad_1c[0x18];
    Unk_ZukanLayout *m_34;
    Unk_ZukanLayout *m_38;
    Unk_ZukanLayout *m_3c;
    u8 pad_40[0xc];
    u16 m_4c;  // species
    u8 m_4e;   // form
    u8 pad_4f;
    u8 m_50;
    u8 pad_51[7];
    u8 m_58;
    u8 pad_59;
    s16 m_5a;
    u32 m_5c;
    u32 m_60;
    u32 m_64;
    u8 m_68;
    u8 pad_69[3];
    u32 m_6c;
    u32 m_70;
    u32 m_74;
    u16 m_78;
    u16 m_7a;
    u8 pad_7c[0xb8];
    u8 m_134;
    u8 m_135;
    u8 m_136;
    u8 pad_137;
    s16 m_138;
    u8 pad_13a[0xa];
    Unk_ZukanListEntry m_144[59];
    u8 pad_5e0[0xc];
    s16 m_5ec;
    u8 pad_5ee[4];
    Unk_ZukanFormEntry m_5f2[7];
    s8 m_60e;
    u8 pad_60f[0x15];
    Unk_ZukanColorTarget *m_624;
    u8 pad_628[0x18];
    nw::lyt::Pane *m_640;
    s32 m_644;
    u8 pad_648[0x25];
    u8 m_66d;
    bool m_66e;
    u8 pad_66f;
    s16 m_670;
    u8 pad_672[0x1e];
    void *m_690;
};

#endif
