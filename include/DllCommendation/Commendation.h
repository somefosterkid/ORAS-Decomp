#ifndef DLLCOMMENDATION_COMMENDATION_H
#define DLLCOMMENDATION_COMMENDATION_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"

// Window object held at +0x38 (virtual slots only as far as used).
struct Unk_DllCommendation_Window {
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    u8 m_4[0x74];
    s32 m_78;
    s32 m_7c;
    u8 m_80;
};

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
    Unk_DllCommendation_Window* m_window; // +0x38
    u8* m_mode; // +0x3c
    u32 m_40; // +0x40, cleared by the constructor
};

#endif
