#pragma once
#include "types.h"
#include "Vec3.h"
// objects owned by the string-input screen; deleted through slot 1 of their vtable (D0)
class StrInputOwned {
public:
    virtual ~StrInputOwned();
};
struct Unk_EntryTable8;
struct Unk_LytHandle;
struct StrInputAnim;
struct StrInputPad;
struct StrInputBufA {
    u8 m_00[4];
    Unk_EntryTable8 *m_4;    // +0x04: the layouts
    u8 m_08[4];
    StrInputOwned *m_c;      // +0x0C
    StrInputOwned *m_obj10;  // +0x10
    StrInputAnim *m_14;      // +0x14
    StrInputPad *m_18;       // +0x18
};
// the software keyboard's caret (positions in characters)
struct StrInputCaret {
    u32 *m_0;                // +0x00: pane of each character position
    u16 *m_4;                // +0x04: the text
    u32 m_8;                 // +0x08: its length
    Unk_LytHandle *m_c;      // +0x0C
    u8 m_10;                 // +0x10: set while selecting
    u8 m_11;
    u16 m_12;                // +0x12: the two ends of the selection
    u16 m_14;
    u16 m_16;                // +0x16
    u16 m_18;                // +0x18
    u16 m_1a;                // +0x1A
    u16 m_1c;                // +0x1C
};
struct StrInputLangEntry {
    u32 m_0;
    u32 m_4;
    s32 m_8;                 // +0x08: key row of the language
};
struct StrInputLangTable {
    StrInputLangEntry *m_0;
    u32 m_4;                 // +0x04: number of entries (0x000035D0 looks a language up by m_4 of the entry)
};
struct StrInputBufB {
    u8 m_00[0x18];
    void *m_18;              // +0x18
    u8 m_1c[0x21C - 0x1C];
    StrInputOwned *m_21c;    // +0x21C
    StrInputLangTable *m_220;   // +0x220
    StrInputCaret *m_224;    // +0x224
};
// g6t997 (0x00002F90): one key page of the keyboard: the character of each key
struct StrInputPage {
    u8 m_00[4];
    u16 m_chars[1];          // +0x04, indexed by the key
};
// g6t997: dakuten / handakuten table: m_count entries; an entry turns the three characters m_from into m_to
// (0x3000 = the empty slot)
struct StrInputComboEntry {
    u16 m_from[3];
    u16 m_to[3];             // +0x06
    u16 m_toKana[3];         // +0x0C: replaces m_to on the pages with m_4c != 0 (see 0x00004C88)
    u16 m_more;              // +0x12: character queued after a result with an empty slot
    u8 m_14[0x18 - 0x14];
};
struct StrInputCombo {
    u16 m_count;
    StrInputComboEntry m_e[1];   // +0x02
};
// DllStrInput:0x00002294: the eight pages are a base (or first member) with its own destructor
extern "C" s32 sub_DllStrInput_000002E8(void *allocation);   // stub of main 0x00139DA4: frees a loaded file
struct StrInputPageSet {
    StrInputPage *m_pages[8];    // indexed by the page number (see 0x00002F90)
    void Free() { for (s32 i = 0; i < 8; i++) sub_DllStrInput_000002E8(m_pages[i]); }
    ~StrInputPageSet() { Free(); }
};
struct StrInputTables : StrInputPageSet {
    StrInputCombo *m_combo[3];   // +0x20: [0] dakuten (U+309B), [1] handakuten (U+309C), [2] tried after each key (0x00004C88)
    void *m_2c;                  // +0x2C: freed with the tables (0x00002294)
    ~StrInputTables() {
        sub_DllStrInput_000002E8(m_2c);
        for (s32 i = 0; i < 3; i++) sub_DllStrInput_000002E8(m_combo[i]);
    }
};
struct StrInputHolder {
    StrInputBufA *m_a;       // +0x00
    StrInputBufB *m_b;       // +0x04
    StrInputTables *m_tables;    // +0x08
    u16 m_c;                 // +0x0C: the three characters a combination works on
    u16 m_e;                 // +0x0E
    u16 m_10;                // +0x10
    u16 m_12[3];             // +0x12: characters to insert at once (see 0x000037C0)
    u8 m_18[0x24 - 0x18];
    u8 m_24;                 // +0x24: set while a redraw is due
    u8 m_25[0x28 - 0x25];
    void *m_28;              // +0x28: the software keyboard (0x00000248 / 0x000003C0)
};
struct StrInputPoint {
    s32 x;
    s32 y;
};
struct StrInputString;       // an opaque string object (sub_DllStrInput_00000350 gives its characters)
// the launch parameter of the screen
struct StrInputWork {
    void *m_0;
    StrInputPoint m_4;       // +0x04: m_4.x is the input mode
    u8 m_0c[0x10 - 0x0C];
    u8 m_10;                 // +0x10
    u8 m_11[0x14 - 0x11];
    StrInputString *m_14;    // +0x14: the initial text as a string object
    const u16 *m_18;         // +0x18: the initial text as characters
};
class Unk_main_vtable_005DD6F8;
struct Unk_main_ArcImage;
struct StrInputRes08;
struct StrInputRes0C;
struct StrInputInner {
    StrInputWork *m_0;                    // +0x00 (+0x04 in the screen)
    Unk_main_vtable_005DD6F8 *m_reader;   // +0x04 (+0x08 in the screen)
    StrInputRes08 *m_8;      // +0x08
    StrInputRes0C *m_c;      // +0x0C
    u8 *m_10;                // +0x10
    s32 m_state;             // +0x14: index of the step function (0x00006210)
    u32 m_18;                // +0x18
    u8 m_1c[0x20 - 0x1C];
    u32 m_20;                // +0x20
    u16 m_chars[(0x48 - 0x24) / 2];  // +0x24: the typed text
    u32 m_48;                // +0x48: nonzero = the kana pages (page from m_5c + m_50)
    u32 m_4c;                // +0x4C: the page when m_48 == 0
    u32 m_50;                // +0x50
    u16 m_count;             // +0x54: characters typed
    u16 m_pending;           // +0x56
    u32 m_max;               // +0x58
    u32 m_5c;                // +0x5C
};
struct StrInputScreen {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();      // slot 0x8: called by the owning process's destructor
    StrInputInner m_in;      // +0x04
    StrInputHolder *m_64;    // +0x64
    u8 m_68[4];              // +0x68: passed by address to 0x00003E18
};
// the key-entry screen of sub_DllStrInput_00003F78 (used members only)
struct StrInputKeys {
    u8 m_00[4];
    struct KeyRow {
        u8 m_00[0x24];
        u16 m_chars[(0x58 - 0x24) / 2];  // +0x24 (+0x28 in the screen)
        u32 m_count;                     // +0x58 (+0x5C in the screen)
    } m_in;
};
extern u8 data_DllStrInput_00007010[];
extern u8 data_DllStrInput_00007734[];
extern u8 data_DllStrInput_00007744[];
extern const u32 data_DllStrInput_00007154[];    // g6t997: pane id of the cursor after N characters
// g6t997: helpers of 0x00002F90 (types from the call sites)
extern "C" void sub_DllStrInput_000001B0(void *lyt, s32 group, s32 anim, s32 frame);
extern "C" void sub_DllStrInput_000001B8(Vec3 *out, void *lyt, s32 group, u32 pane);
extern "C" void sub_DllStrInput_000001C0(void *lyt, s32 group, s32 pane, const Vec3 *pos);
extern "C" void sub_DllStrInput_00003338(StrInputScreen *self, u16 ch);
extern "C" void sub_DllStrInput_000033E0(StrInputScreen *self, u16 ch);
extern "C" void sub_DllStrInput_000034EC(StrInputScreen *self);
extern "C" void sub_DllStrInput_00003574(StrInputScreen *self);
extern "C" void sub_DllStrInput_0000371C(StrInputBufA *a, u32 count, s32 c);
extern "C" void sub_DllStrInput_00003E18(StrInputBufA *a, s32 group, u16 *chars, s32 at, u8 *ctx);
