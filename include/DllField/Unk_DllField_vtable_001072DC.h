// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001072DC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001072DC_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
struct Unk_DllField_vtable_001072DC_28;
struct Unk_DllField_vtable_001072DC_20 {
    u8 unk_0[0x50];
    void *m_50;  // the window
};
struct Unk_DllField_vtable_001072DC_24 {
    u8 unk_0[0x5c];
    u8 m_5c;  // +0x5c
    u8 unk_5D[0x6c - 0x5d];
    typedef s32 (Unk_DllField_vtable_001072DC_24::*StepFn)(s32 phase);
    StepFn m_steps[7][2];  // +0x6C: by step and phase (DllField:0x0008BD00)
    u16 m_step;            // +0xDC
    u16 m_count;           // +0xDE
    u8 unk_E0[0x1dc - 0xe0];
    void SetStep(u8 step)
    {
        m_step = step;
        m_count = 0;
    }
    u8 m_1dc;
};
// what m_value1C points to
struct Unk_DllField_vtable_001072DC_Work {
    u8 unk_0[0x14];
    void *m_14;
};


// module DllField; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: field::FieldmapProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllField_vtable_001072DC : public Unk_main_vtable_005D4794 {
public:
    Unk_DllField_vtable_001072DC();  // ctor DllField:0001C9A8
    virtual ~Unk_DllField_vtable_001072DC();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    // g6t958: the GameProc base ends at +0x20 (its m_value18/m_value1C are +0x18/+0x1c); the members were declared
    // 8 bytes too early (unk_18/m_1c sat on the base's fields): no source read them
    Unk_DllField_vtable_001072DC_20 *m_20;  // +0x20, 1 fn
    Unk_DllField_vtable_001072DC_24 *m_24;  // +0x24, 4 fn
    Unk_DllField_vtable_001072DC_28 *m_28;  // +0x28, classgrow: game access sites
    u32 m_2c;  // +0x2c, 2 fn
    u8 m_30;  // +0x30, 2 fn
    u8 pad_31[0x3];
};

// 32-bit layout: at least 0x31 bytes (highest member seen); allocation sites disagree or are absent
#endif
