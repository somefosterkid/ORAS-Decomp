// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_000113BC_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_000113BC_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
struct Unk_DllStatus_vtable_000113BC_2C {
    s32 m_0;
    bool m_4;
};
struct Unk_sub_004521C8_Arg0;
struct Unk_main_vtable_005DE89C;
class Unk_DllStatus_vtable_000112AC;
class Unk_DllStatus_vtable_00011384;
class Unk_DllStatus_vtable_000113F8;
struct Unk_DllStatus_ListPage;
struct StatusTopPanel;
struct StatusTopMain;
struct StatusTopList;
class Unk_DllStatus_vtable_000113BC;
typedef bool (Unk_DllStatus_vtable_000113BC::*Unk_DllStatus_vtable_000113BC_Callback)();

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStatus_vtable_000113BC_Poly {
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
    bool m_4;  // +0x4: non-zero when the child is active
    void Set4(bool v);  // removed setter of m_4
};

// the child at +0x68 (guessed layout: only the offsets are the game's)
// the touch area inside the child at +0x68 (only its address is taken here)
struct Unk_DllStatus_vtable_000113BC_Touch {
    u32 m_0;
    u8 unk_4[0x2c];
};

struct Unk_DllStatus_vtable_000113BC_Child68 : Unk_DllStatus_vtable_000113BC_Poly {
    typedef bool (Unk_DllStatus_vtable_000113BC_Child68::*Callback)();
    u8 unk_5[0x53];
    void* m_58;  // +0x58
    u32 m_5c;  // +0x5c
    void* m_60;  // +0x60
    u8 unk_64[0xc];
    Unk_DllStatus_vtable_000113BC_Touch m_70;  // +0x70
    bool m_a0;  // +0xa0
    u8 unk_a1[0x6f];
    Callback m_110;  // +0x110: pending action, replaced once it returns true
    u8 unk_118[0x4];
    bool m_11c;  // +0x11c
};

// the block at +0x20 of the top object, zeroed by its own inline constructor (name guessed)
struct Unk_DllStatus_vtable_000113BC_Sub20 {
    Unk_DllStatus_vtable_000113BC_Sub20() : m_0(false), m_4(0), m_8(0), m_9(1), m_c(0), m_10(), m_24(0) {}
    bool m_0;
    u32 m_4;
    s8 m_8;
    s8 m_9;
    Unk_DllStatus_vtable_000113BC_2C *m_c;
    u32 m_10[5];
    void *m_24;
};

// module DllStatus; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
class Unk_DllStatus_vtable_000113BC : public Unk_main_vtable_005D4794 {
public:
    Unk_DllStatus_vtable_000113BC();
    virtual ~Unk_DllStatus_vtable_000113BC();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    Unk_DllStatus_vtable_000113BC_Sub20 m_20;  // +0x20
    StatusTopPanel *m_48;  // +0x48, 3 fn, slots called 0x4,0x8
    Unk_DllStatus_vtable_00011384 *m_4c;  // +0x4c, 3 fn, slots called 0x4,0x8
    Unk_DllStatus_vtable_000113BC_Poly *m_50;  // +0x50, 3 fn, slots called 0x4,0x8
    Unk_sub_004521C8_Arg0 *m_54;  // +0x54, 2 fn
    StatusTopMain *m_58;  // +0x58, 3 fn, slots called 0x4,0x8
    StatusTopList *m_5c;  // +0x5c, 3 fn, slots called 0x4,0x8
    Unk_DllStatus_ListPage *m_60;  // +0x60, 3 fn, slots called 0x4,0x8
    StatusTopList *m_64;  // +0x64, 3 fn, slots called 0x4,0x8
    Unk_DllStatus_vtable_000113BC_Child68 *m_68;  // +0x68, 3 fn, slots called 0x4,0x8
    Unk_DllStatus_vtable_000113F8 *m_6c;  // +0x6c, 3 fn, slots called 0x18
    s8 m_70;  // typeinfer: +0x70, 3 fn
    u8 unk_71[0x3];
    Unk_DllStatus_vtable_000112AC *m_74;  // +0x74, 2 fn, slots called 0x4
    Unk_main_vtable_005DE89C *m_78;  // +0x78, 2 fn, slots called 0x8
    u8 m_7c;  // typeinfer: +0x7c, 4 fn
    u8 unk_7D[0x3];
    Unk_DllStatus_vtable_000113BC_Callback m_80;  // +0x80: the current state (table DllStatus:00010000)
    Unk_DllStatus_vtable_000113BC_Callback m_88;  // +0x88: the state to return to
    u32 m_90;  // +0x90, 1 fn
    u8 unk_94[0x38];
    void * m_cc;  // typeinfer: +0xcc, 1 fn
    u8 unk_D0[0x28];
    u32 m_f8;  // typeinfer: +0xf8, 1 fn
};

#include "DllStatus/StatusTop.h"
#include "DllStatus/Unk_DllStatus_ListPage.h"

// 32-bit layout: at least 0x94 bytes (highest member seen); allocation sites disagree or are absent
#endif
