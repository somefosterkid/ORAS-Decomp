#ifndef DLLCOMMENDATION_COMMENDATION_H
#define DLLCOMMENDATION_COMMENDATION_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "DllSubScreenTutorial/SubScreenTutorial.h"

// The sub screen's Proc (gamesystem::GameProc): a state at +4 and a window object at +0x38.
struct Unk_DllCommendation_vtable_000021D4 : Unk_main_vtable_005D4794 {
    Unk_DllCommendation_vtable_000021D4(u8 *mode);
    virtual ~Unk_DllCommendation_vtable_000021D4();
    virtual u32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    Unk_main_vtable_005DD490 m_heap; // +0x20
    Unk_DllSubScreenTutorial_Window* m_window; // +0x38
    u8* m_mode; // +0x3c
    u32 m_40; // +0x40, cleared by the constructor
};

#endif
