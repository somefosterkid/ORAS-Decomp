#ifndef DLLCOMMENDATION_COMMENDATION_H
#define DLLCOMMENDATION_COMMENDATION_H

#include "types.h"
#include "DllSubScreenTutorial/SubScreenTutorial.h"

// Base: the destructor frees the allocation at +0x14.
struct Unk_DllCommendation_vtable_00002264 {
    virtual ~Unk_DllCommendation_vtable_00002264() {
        if (m_allocation) {
            f_DllSubScreenTutorial_00139DA4(m_allocation);
            m_allocation = 0;
        }
    }
    virtual u32 vf2() = 0;
    virtual u32 vf3() = 0;
    virtual u32 vf4() { return 0; }
    virtual u32 vf5() = 0;
    u32 m_state; // +4
    u8 unk_8[0xC];
    void* m_allocation; // +0x14
    u8 unk_18[8];
};

// Same screen-step shape as the tutorial sub screen: a state at +4 and a window object at +0x38.
struct Unk_DllCommendation_vtable_000021D4 : Unk_DllCommendation_vtable_00002264 {
    virtual ~Unk_DllCommendation_vtable_000021D4();
    virtual u32 vf2();
    virtual u32 vf3();
    virtual u32 vf4();
    virtual u32 vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    Unk_main_vtable_005DD490 m_heap; // +0x20
    Unk_DllSubScreenTutorial_Window* m_window; // +0x38
    u8* m_mode; // +0x3c
};

#endif
