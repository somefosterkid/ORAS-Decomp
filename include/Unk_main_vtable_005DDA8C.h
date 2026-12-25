// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDA8C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDA8C_H

#include "types.h"
#include "HeapNew.h"
#include "nw_ut_MoveArray_g6t697.h"

// an owned object of the render system: destroyed through its vtable; the allocator it keeps at +4 takes it back
struct Unk_main_vtable_005DDA8C_Poly {
    virtual ~Unk_main_vtable_005DDA8C_Poly();
    virtual void vf2();
    nw::os::IAllocator *m_Allocator;  // +0x4
    Unk_main_vtable_005DDA8C_Poly *m_8;  // +0x8
};

// module code.bin; vtable of 2 slots
// RTTI: ...::RenderSystem
// the four sizes of a scene queue
struct Unk_main_SceneSizeSet {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

// what a caller may pass, with the defaults
struct Unk_main_SceneSizes : public Unk_main_SceneSizeSet {
    Unk_main_SceneSizes() { m_0 = 0x20; m_4 = 0x80; m_8 = 0x20; m_c = 4; }
};

// the same sizes plus one word, what 0x002F5874 takes
struct Unk_main_SceneQueueSizes {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    Unk_main_SceneQueueSizes() : m_0(0x20), m_4(0x80), m_8(0x20), m_c(4), m_10(0) {}
};

struct Unk_main_HeapOwner4 {
    void *m_0;
    Unk_main_Heap *m_4;
};

class Unk_main_vtable_005DDA8C {
public:
    Unk_main_vtable_005DDA8C(Unk_main_HeapOwner4 *owner, nw::os::IAllocator *allocator, const Unk_main_SceneSizes *sizes);
    virtual ~Unk_main_vtable_005DDA8C();  // slots 0,1
    Unk_main_vtable_005DDA8C_Poly *m_4;  // +0x4, 1 fn, slots called 0x0
    u32 m_8;  // +0x8 the first size as given
    Unk_main_SceneSizeSet m_c;  // +0xc, first size + 1
    Unk_main_vtable_005DDA8C_Poly *m_1c;  // +0x1c, 1 fn, slots called 0x0
    Unk_main_vtable_005DDA8C_Poly *m_20;  // +0x20, 1 fn, slots called 0x0
    Unk_main_vtable_005DDA8C_Poly *m_24;  // +0x24, 1 fn, slots called 0x0
    Unk_main_vtable_005DDA8C_Poly *m_28;  // +0x28, 1 fn, slots called 0x8
    u8 m_2c;
    u8 m_2d;  // 1: key factory 005DBBB0, else 005DBBC8
    u8 unk_2E[0xa];
    Unk_main_vtable_005DDA8C_Poly *m_38;  // +0x38, 1 fn, slots called 0x4
    Unk_main_vtable_005DDA8C_Poly *m_3c;  // +0x3c, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x40 bytes (highest member seen); allocation sites disagree or are absent
#endif
