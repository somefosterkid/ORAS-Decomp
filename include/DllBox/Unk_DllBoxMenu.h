#pragma once
#include "types.h"
#include "DllBox/Unk_DllBox_this_0000CF28.h"

class Unk_Tiny65_E;
#include "DllBox/Unk_DllBoxDispatch.h"
#include "DllBox/Unk_DllBoxTriple.h"
class Unk_main_vtable_005E0D68;
struct Unk_sub_004E9ED8_Arg0;
struct Unk_DllBoxUiCtx {
    u32 m_00;       // what the yes/no window takes first (sub_DllBox_00010F50)
    void *m_04;
    u8 pad_08[0x10];
    struct Unk_sub_main_0041E51C_Arg0 *m_18;
};
struct Unk_DllBoxSlotTable {
    u8 pad_00[8];
    Unk_DllBoxIdPair *m_08;
    u32 m_0c;
};
// object released through its vtable slot 2 (+8)
class Unk_DllBoxMenuObj {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Release();
};
struct Unk_DllBoxMenuHolder {
    u8 pad_00[4];
    s32 m_04;
    u16 m_08;
    u16 m_0a;
    u8 pad_0c[0x20];
    Unk_DllBoxMenuObj *m_2c;
};
struct Unk_DllBoxMenuOwner {
    Unk_sub_004E9ED8_Arg0 *m_00;
    u32 m_04;
    Unk_main_vtable_005E0D68 *m_08;
    class Unk_ActorHandle *m_0c;
    u8 pad_10[0x14];
    u32 m_24;
    u8 m_28[8];
    u16 m_30;
};
// object at +0x28 of the slot state; only vtable slot 8 (+0x20) is called
class Unk_DllBoxSlotListener {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
};
// the box data at view+8 that is handed on as one object
struct Unk_DllBoxHeld {
    u8 m_000[0x4F4];
    u8 m_4f4;
    u8 m_4f5;
    u8 m_4f6;       // width
    u8 m_4f7;       // height
    u8 m_4f8;
    u8 m_4f9;
};
struct Unk_DllBoxSlot {
    u8 pad_00[0x14];
    u32 m_14;
    void *m_18;     // g6t900: the state object 0x2A0 reads (AD50)
    Unk_Tiny65_E *m_1c;  // the cursor
    u8 pad_20[4];
    Unk_DllBoxSlotTable *m_24;
    Unk_DllBoxSlotListener *m_28;
};
// what the touch pen is over while the box list is dragged; cleared to {3, -1} as one value (67A4)
struct Unk_DllBoxTouchPick {
    s32 m_00;       // drop pane 0..2, 3 none
    s32 m_04;       // handle under the pen, -1 none
    void Set(s32 pane, s32 handle) {
        m_00 = pane;
        m_04 = handle;
    }
};
struct Unk_DllBoxMenuView {
    union {
        Unk_DllBoxUiCtx *m_00;
        Unk_DllBox_this_0000CF28 *m_00grid;  // the same object as the pane writers see it
        struct Unk_000193B0 *m_00slide;      // and as DllBox:0x000193B0 sees it
    };
    Unk_DllBoxSlot *m_04;
    union {
        struct {
            u8 m_08[0x4F4];
            u8 m_4fc;       // box shown (from 30 on: the box minus 30)
            u8 m_4fd;       // slot, 0xFD none, 0xFE for the boxes from 30 on
            u8 m_4fe;
            u8 m_4ff;
            u8 pad_500;
            u8 m_501;
            u8 pad_502[2];
        };
        Unk_DllBoxHeld m_held;  // +0x8
    };
    Unk_DllBoxDispatch m_504;
    union {
        Unk_DllBoxSink *m_520;
        class Unk_main_vtable_005DE89C *m_520poke;
    };
    u8 pad_524[2];
    u16 m_526;
    u16 m_528;
    u16 m_52a;
    u8 pad_52c[4];
    u8 m_530;       // C308: tray slot the pane was opened on
    u8 m_531;       // C308: box the pane was opened on
    u8 pad_532[2];
    u8 m_534;
    u8 pad_535[2];
    u8 m_537;       // D78C
    u8 m_538;
    u8 m_539;
    u8 pad_53a[2];
    u32 m_53c;
    u8 pad_540[4];
    Unk_DllBoxTouchPick m_544;
    f32 m_54c;      // height between the two panes, while m_550 is 1
    u8 m_550;
    u8 m_551;
    u8 pad_552[2];
    s32 m_554;
    s32 m_558;      // step of the running state (C308, C7B8 switch on it)
    s32 m_55c;
    s32 m_560;      // g6t7176: handed on by DA64 / D780
    s32 m_564;      // g6t900: cleared as one word by AD50
};
// sub-object at Unk_DllBoxMenu+4
struct Unk_DllBoxMenuCursor {
    Unk_DllBoxMenuOwner *m_00;
    Unk_DllBoxSlotFilter m_04;
    u8 pad_0c[0x10];
    u8 m_1c;
    u8 m_1d;
    u8 m_1e;
    u8 pad_1f;
    s16 m_20;
    u8 pad_22[2];
    u32 m_24;
    Unk_DllBoxSearch m_28;
    s32 m_34;
    u8 pad_38[4];
    u32 m_3c;
};
struct Unk_DllBoxMenu {
    u8 pad_00[4];
    Unk_DllBoxMenuCursor m_04;
    u32 m_44;
    void *m_48;  // fieldinfer: was u32, 1 fn (asm)
    Unk_DllBoxMenuHolder *m_4c;
    Unk_DllBoxMenuView *m_50;
    u32 m_54;
    s32 m_58;
};
