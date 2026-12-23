#pragma once
#include "types.h"

/* Text lookup tables of DllKawaigari, filled at start up for one of two string layouts
   (sub_DllKawaigari_00006F18). Field names by offset where the use is not known. */

struct KgTextRec {
    u32 flags;
    u32 x4;
    u32 x8;
    u32 xc;
};

struct KgTextSlot {
    const u16 *text;
    u32 x4;
    u32 x8;
    u32 xc;
};

struct KgTextEntry {
    u32 x0;
};

struct KgTextEntryA : public KgTextEntry {
    u32 x4;
    const u16 *text;
};

struct KgTextEntryB : public KgTextEntry {
    const u32 *table;
};

struct KgTextData {
    u32 num0;
    u32 list[68];
    KgTextRec rec[68];
    u32 num1;
    u32 x558[0x116];
    const u16 *tab0[136];
    const u16 *tab1[136];
    const u16 *names[5];
    KgTextSlot slot[68];
    KgTextEntry *entry[68];
    u32 x1354[136];
    u32 x1574;
    u32 x1578[6];
};

struct KgTextData2 {
    u32 num0;
    u32 list[68];
    KgTextRec rec[68];
    u32 num1;
    u32 x558[0x116];
    const u16 *tab0[136];
    const u16 *tab1[136];
    const u16 *names[6];
    KgTextSlot slot[68];
    KgTextEntry *entry[68];
    u32 x1358[136];
    u32 x1578;
    u32 x157c[7];
};

struct KgTextView {
    u32 num0;
    u32 *list;
    KgTextRec *rec;
    u32 num1;
    u32 *x10;
    u32 x14;
    const u16 **tab0;
    const u16 **tab1;
    const u16 **names;
    KgTextSlot *slot;
    KgTextEntry **entry;
    u32 *x2c;
    u32 x30;
    u32 *x34;
};

struct KgTextViews {
    u32 x0;
    u32 x4[14];
    KgTextView view[3];
    u32 xe4;
};
