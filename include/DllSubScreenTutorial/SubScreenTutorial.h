#ifndef DLLSUBSCREENTUTORIAL_SUBSCREENTUTORIAL_H
#define DLLSUBSCREENTUTORIAL_SUBSCREENTUTORIAL_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

// Tutorial window object held at +0x38 (virtual slots only as far as used).
struct Unk_DllSubScreenTutorial_Window {
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
};

void f_DllSubScreenTutorial_00139DA4(void* allocation);

struct Unk_DllSubScreenTutorial_vtable_00002314 {
    virtual ~Unk_DllSubScreenTutorial_vtable_00002314() {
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

struct Unk_DllSubScreenTutorial_vtable_00002284 : Unk_DllSubScreenTutorial_vtable_00002314 {
    Unk_DllSubScreenTutorial_vtable_00002284();
    virtual ~Unk_DllSubScreenTutorial_vtable_00002284();
    virtual u32 vf2();
    virtual u32 vf3();
    virtual u32 vf4();
    virtual u32 vf5();
    virtual void vf6_();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7_();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8_();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    Unk_main_vtable_005DD490 m_heap; // +0x20
    Unk_DllSubScreenTutorial_Window* m_window; // +0x38
    u8* m_mode; // +0x3c
};

#endif
