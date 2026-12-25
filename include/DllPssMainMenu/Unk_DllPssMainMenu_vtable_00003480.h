#ifndef DLLPSSMAINMENU_UNK_DLLPSSMAINMENU_VTABLE_00003480_H
#define DLLPSSMAINMENU_UNK_DLLPSSMAINMENU_VTABLE_00003480_H
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000033D0.h"

#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000034AC.h"

// Names are guesses: only the offsets are the game's.
u32 f_DllPssMainMenu_000007A0(Unk_DllPssMainMenu_vtable_000033D0* work);

struct Unk_DllPssMainMenu_vtable_00003480 : Unk_DllPssMainMenu_vtable_000034AC {
    Unk_DllPssMainMenu_vtable_00003480(void *arg);
    virtual ~Unk_DllPssMainMenu_vtable_00003480();
    virtual u32 vf2(u32 arg);
    virtual u32 vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6();
    virtual void vf7_();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8_();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    Unk_main_Heap *m_value20;
    Unk_DllPssMainMenu_vtable_000033D0* m_work;
    void *m_28;  // +0x28
};

#endif
