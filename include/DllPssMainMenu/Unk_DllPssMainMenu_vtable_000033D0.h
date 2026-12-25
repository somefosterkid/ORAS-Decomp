// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads) the tool
#ifndef INCLUDE_UNK_DLLPSSMAINMENU_VTABLE_000033D0_H
#define INCLUDE_UNK_DLLPSSMAINMENU_VTABLE_000033D0_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPssMainMenu_vtable_000033D0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1, u32 a2);
};

struct Unk_DllPssMainMenu_SaveData {
    u8 unk_0[0x1eaac];
    u32 m_1eaac;
};
struct Unk_DllPssMainMenu_GameData {
    Unk_DllPssMainMenu_SaveData *m_0;
};
// what sub_0014E380 returns, as far as the menu reads it
struct Unk_DllPssMainMenu_App {
    u8 unk_0[0x1c];
    Unk_DllPssMainMenu_GameData *m_1c;
    u8 unk_20[0x38];
    void *m_58;
};

class Unk_DllPssMainMenu_vtable_000033D0;
// what m_20 points to
struct Unk_DllPssMainMenu_Params {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s8 m_c;
    u8 m_d;
};
struct Unk_DllPssMainMenu_Pair {
    u32 m_0;
    u32 m_4;
};
struct PssMainMenuSub {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();   // +0x20
    virtual void vf9();   // +0x24
    u8 unk_4[0x7c];
    Unk_DllPssMainMenu_vtable_000033D0 *m_80;  // set by DllPssMainMenu:00001094
};

struct Unk_DllPssMainMenu_Src;
struct PssMainMenuHandler {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_DllPssMainMenu_Src *src);
    virtual void vf3();
    virtual void vf4(Unk_DllPssMainMenu_Src *src); // +0x10
};

// the scroll state both menus hold: four words, two words and three flags, all zero at first
struct Unk_DllPssMainMenu_Scroll {
    Unk_DllPssMainMenu_Scroll()
    {
        m_0[0] = 0;
        m_0[1] = 0;
        m_0[2] = 0;
        m_0[3] = 0;
        m_18 = 0;
        m_10 = 0;
        m_14 = 0;
        m_19 = 0;
        m_1a = 0;
    }
    u32 m_0[4];
    u32 m_10;
    u32 m_14;
    u8 m_18;
    u8 m_19;
    u8 m_1a;
};

// module DllPssMainMenu; vtable of 15 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::MainSystem
//   base ...::PssMainMenuUIListener at +0x0
class Unk_DllPssMainMenu_vtable_000033D0 {
public:
    Unk_DllPssMainMenu_vtable_000033D0(void *arg);  // inline in DllPssMainMenu:000020C8
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual ~Unk_DllPssMainMenu_vtable_000033D0();  // slots 13,14
    PssMainMenuSub *m_4;  // +0x4, 13 fn
    Unk_main_vtable_005DD490 m_8;  // +0x8..+0x1f, app::util::Heap
    Unk_DllPssMainMenu_Params *m_20;  // +0x20, 13 fn
    u8 m_24;  // +0x24, 9 fn
    u8 m_25;  // +0x25, 12 fn
    u8 m_26;  // +0x26, 12 fn
    u8 m_27;  // +0x27, 6 fn
    Unk_DllPssMainMenu_Src *m_28;  // +0x28, what vf2 was run with
    Unk_DllPssMainMenu_Scroll m_2c;  // +0x2c..+0x47
    PssMainMenuHandler *m_48;  // +0x48
    PssMainMenuHandler *m_4c;  // +0x4c
    u32 m_50;  // +0x50, 1 fn
    Unk_DllPssMainMenu_Pair m_54;  // +0x54, cleared through one pointer
    u32 m_5c;  // +0x5c, 1 fn
    union {
        u32 m_60;  // +0x60, 1 fn
        u8 m_60b;  // its low byte, set by DllPssMainMenu:000012C8
    };
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 1 fn
    u32 m_78;  // +0x78, 1 fn
    u32 m_7c;  // +0x7c, 1 fn
    u32 m_80;  // +0x80, 1 fn
    u32 m_84;  // +0x84, 1 fn
    void * m_88;  // +0x88, 2 fn
    PssMainMenuHandler *m_8c;  // +0x8c
    u32 m_90;  // +0x90, 1 fn
    u32 m_94;  // +0x94, 1 fn
    u32 m_98;  // +0x98, 1 fn
    u32 m_9c;  // +0x9c, 1 fn
    u32 m_a0;  // +0xa0, 1 fn
    u32 m_a4;  // +0xa4, 1 fn
    u32 m_a8;  // +0xa8, 1 fn
    u32 m_ac;  // +0xac, 1 fn
    Unk_DllPssMainMenu_vtable_000033D0_Poly *m_b0;  // +0xb0, 4 fn, slots called 0x4
    void *m_b4;  // +0xb4
    u32 *m_b8;  // +0xb8, into the save data
    u32 m_bc;  // +0xbc, not set by the constructor (the object is 0xc0 bytes)
};

// 32-bit layout: at least 0xbc bytes (highest member seen); allocation sites disagree or are absent
#endif
