// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBBB0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBBB0_H

#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"
#include "iface/Unk_iface_N2nw3gfx21BasicRenderKeyFactoryIyEE.h"


// module code.bin; vtable of 4 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
class Unk_main_vtable_005DBBB0 : public Unk_iface_N2nw3gfx21BasicRenderKeyFactoryIyEE {
public:
    static void *operator new(size_t, void *mem) throw() { return mem; }
    explicit Unk_main_vtable_005DBBB0(nw::os::IAllocator *allocator) : m_4(allocator) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2, f32 f0);  // slot 2 (parameters: lower bound of the slot family)
    virtual void vf3(u32 a1, u32 a2, u32 a3);  // slot 3 (parameters: lower bound from code)
    nw::os::IAllocator *m_4;  // +0x4
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
