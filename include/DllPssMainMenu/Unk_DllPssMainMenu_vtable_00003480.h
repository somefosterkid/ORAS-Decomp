#ifndef DLLPSSMAINMENU_UNK_DLLPSSMAINMENU_VTABLE_00003480_H
#define DLLPSSMAINMENU_UNK_DLLPSSMAINMENU_VTABLE_00003480_H
#include "types.h"

#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000034AC.h"

// Names are guesses: only the offsets are the game's.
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
};

struct PssMainMenuHandler {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 arg); // +0x10
};

struct PssMainMenuWork {
    u8 unk_0[4];
    PssMainMenuSub* m_sub;
    u8 unk_8[0x1C];
    u8 m_state;
    u8 unk_25[3];
    u32 m_arg;
    u8 unk_2C[0x1C];
    PssMainMenuHandler* m_handlerA;
    PssMainMenuHandler* m_handlerB;
    u8 unk_50[0x3C];
    PssMainMenuHandler* m_handlerC;
};

u32 f_DllPssMainMenu_000007A0(PssMainMenuWork* work);

struct Unk_DllPssMainMenu_vtable_00003480 : Unk_DllPssMainMenu_vtable_000034AC {
    virtual ~Unk_DllPssMainMenu_vtable_00003480();
    virtual u32 vf2(u32 arg);
    virtual u32 vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6();
    virtual void vf7_();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8_();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    u32 m_value20;
    PssMainMenuWork* m_work;
};

#endif
