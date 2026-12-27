#pragma once
// the box browse screen of DllBox (the object whose work area hangs at +0x50).
// Same object as Unk_DllBoxMenu (DllBox/Unk_DllBoxMenu.h): fold the two together.
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "Unk_main_vtable_005DD490.h"
#include "main/Unk_main_PlainOwners.h"

// object at work->m_04->m_28; its slot 8 (+0x20) is run once a frame
class Unk_DllBoxBrowseTask {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Update();
};

struct Unk_DllBoxBrowseParent : Unk_DllBoxSlot {
    Unk_DllBoxBrowseTask *m_28;
};

// one pane move still to do (up to 30 per frame)
struct Unk_DllBoxBrowseMove {
    u32 m_00;       // place (>= 30: the party table; -1, -2: the held one)
    u16 m_04;       // table of the other end
    u16 m_06;       // its record (0xFFFF: unused)
    Vec3 m_08;      // step added each frame
    Vec3 m_14;      // position
};

struct Unk_DllBoxBrowseUi : Unk_DllBoxUiCtx {
    u8 pad_1c[0x18];
    void *m_34;
    Unk_DllBoxBrowseMove m_38[30];
    u32 m_3f8;      // moves queued
    u8 pad_3fc[0x1C];
    u16 m_418;
    u8 pad_41a[0xA1A];
    u8 m_e34;
};

// loader of the tray icons (the dispatcher of DllBox/Unk_DllBoxDispatch.h with
// the two words at +0xC named; fold the two together)
struct Unk_DllBoxBrowseIcons {
    void *m_00;     // the party (sub_DllBox_000001B0 counts it)
    void *m_04;
    void *m_08;     // the boxes (sub_DllBox_000003D8 counts one)
    s32 m_0c;       // tray being loaded
    u32 m_10;       // slots still to load, 5 bits each (slot + 1)
    Unk_main_Heap *m_14;
};

struct Unk_DllBoxBrowseRec {
    u32 m_00;       // image id
    u32 m_04;       // pane
};

// pane table of the icons, with the picked place at its end
struct Unk_DllBoxBrowsePanes {
    u8 m_00[0x3F0];
    Unk_DllBoxBrowseRec *m_3f0;  // 30 icons (0x1C3EC fills the five tables)
    Unk_DllBoxBrowseRec *m_3f4;  // 30
    Unk_DllBoxBrowseRec *m_3f8;  // 30
    Unk_DllBoxBrowseRec *m_3fc;  // 6
    Unk_DllBoxBrowseRec *m_400;  // 30
    u8 pad_404[0xF0];
    u8 m_4f4;       // picked slot
    u8 m_4f5;       // picked tray
    u8 m_4f6;
    u8 m_4f7;
    u8 pad_4f8;
    u8 m_4f9;
    u8 pad_4fa[2];

    void ClearPick() {
        m_4f4 = 0xFF;
        m_4f5 = 0xFF;
        m_4f6 = 0;
        m_4f7 = 0;
        m_4f9 = 0xFF;
    }
};

struct Unk_DllBoxBrowseWork {
    Unk_DllBoxBrowseUi *m_00;
    Unk_DllBoxBrowseParent *m_04;
    Unk_DllBoxBrowsePanes m_08;
    Unk_DllBoxBrowseIcons m_504;
    Unk_main_sub_0035E5D8 *m_51c;  // the yes/no window (sub_DllBox_00010F50)
    Unk_DllBoxSink *m_520;
    u8 pad_524[4];
    u16 m_528;      // cursor tray
    u16 m_52a;      // cursor slot
    u8 pad_52c[6];
    u8 m_532;       // chosen tray (0xFD, 0xFE: party)
    u8 m_533;       // chosen slot
    u8 m_534;       // holding
    u8 m_535;       // chosen command
    u8 pad_536[2];
    u8 m_538;       // tray shown
    u8 pad_539;
    u8 m_53a;       // wait counter
    u8 pad_53b[9];
    s32 m_544;
    u32 m_548;
    u8 pad_54c[0xC];
    u32 m_558;      // state
    u8 pad_55c[4];
    s32 m_560;      // kind of the chosen command
    s32 m_564;
};

struct Unk_DllBoxBrowseParam {
    Unk_sub_004E9ED8_Arg0 *m_00;  // what sub_DllBox_000003A0 asks for the owner handle
    void *m_04;
    void *m_08;
    void *m_0c;
    u8 pad_10[0x14];
    s32 m_24;       // mode
};

// option bits of the cursor
struct Unk_DllBoxBrowseFlags {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
};

// sub-object at +4 of the screen
struct Unk_DllBoxBrowseCursor {
    Unk_DllBoxBrowseParam *m_00;
    u8 m_04[0xC];
    void *m_10;     // the layout arc of the yes/no window (sub_DllBox_00010F50)
    u8 pad_14[9];
    u8 m_1d;
    u8 m_1e;        // current slot
    u8 pad_1f;
    s16 m_20;       // current tray
    u8 pad_22[2];
    union {
        u32 m_24;               // the option word
        Unk_DllBoxBrowseFlags m_opt;    // the same word by bit
    };
    u8 m_28[0xC];
    u32 m_34;
};

struct Unk_DllBoxBrowse {
    u8 pad_00[4];
    Unk_DllBoxBrowseCursor m_04;
    u8 pad_3c[4];
    s32 m_40;       // message of the menu to open
    u8 pad_44[0xC];
    Unk_DllBoxBrowseWork *m_50;
    Unk_main_vtable_005DD490 m_54;  // the heaps (sub_DllBox_000129A0 makes them)
};
