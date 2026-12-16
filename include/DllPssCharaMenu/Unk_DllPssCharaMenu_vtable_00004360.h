#ifndef DLLPSSCHARAMENU_UNK_DLLPSSCHARAMENU_VTABLE_00004360_H
#define DLLPSSCHARAMENU_UNK_DLLPSSCHARAMENU_VTABLE_00004360_H
#include "types.h"

#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_0000438C.h"

// Names are guesses: only the offsets are the game's.
struct PssCharaMenuSub {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(u32 arg);
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();   // +0x24
};

struct PssCharaMenuHandler {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 arg); // +0x10
};

struct PssCharaMenuWork {
    u8 unk_0[0xC];
    PssCharaMenuSub* m_sub;
    u8 unk_10[0x20];
    u32 m_arg;
    u8 unk_34[0x20];
    PssCharaMenuHandler* m_handlerA;
    PssCharaMenuHandler* m_handlerB;
};

struct Unk_DllPssCharaMenu_vtable_00004360 : Unk_DllPssCharaMenu_vtable_0000438C {
    virtual ~Unk_DllPssCharaMenu_vtable_00004360();
    virtual u32 vf2(u32 arg);
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6();
    virtual void vf7_();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8_();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    u32 m_value20;
    PssCharaMenuWork* m_work;
};

#endif
