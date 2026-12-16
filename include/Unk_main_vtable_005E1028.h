#ifndef UNK_MAIN_VTABLE_005E1028_H
#define UNK_MAIN_VTABLE_005E1028_H

#include "types.h"

// Slots 0..13 declared in vtable order; only slot 2 (0x08) and slot 13 (0x34) and slot 9 are used by matched bodies.
class Unk_main_vtable_005E1028 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual int vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13();
    virtual void vf14();  // slot 14 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf15(u32 a1);  // slot 15 (typeinfer: vtable of 16 slots in the binary)

    void* m_04;
    u16 m_08;
    u8 m_0a;
    u8 m_0b;
    u32 m_0c;
    u32 m_10;
    void* m_14;
    s32 m_18;
    s32 m_20;
    void* m_24;
    u32 m_28;
    u8 unk_28[0x4];  // typeinfer: highest offset the code touches
};

#endif
