// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSHINKADEMO_VTABLE_000042AC_H
#define INCLUDE_UNK_DLLSHINKADEMO_VTABLE_000042AC_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"


// module DllShinkaDemo; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::ShinkaDemo
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
// What the caller hands to the constructor, copied to +0x2c as one block (eight words; names are guesses).
struct Unk_DllShinkaDemo_Setup {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
};

class Unk_DllShinkaDemo_vtable_000042AC : public Unk_main_vtable_005D4794 {
public:
    Unk_DllShinkaDemo_vtable_000042AC(const Unk_DllShinkaDemo_Setup &setup);  // ctor DllShinkaDemo:00000ADC
    virtual ~Unk_DllShinkaDemo_vtable_000042AC();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u32 m_20;  // +0x20, 2 fn
    void * m_24;  // +0x24, 3 fn
    void * m_28;  // +0x28, 4 fn
    Unk_DllShinkaDemo_Setup m_2c;  // +0x2c
};

// 32-bit layout: at least 0x4c bytes (highest member seen); allocation sites disagree or are absent
#endif
