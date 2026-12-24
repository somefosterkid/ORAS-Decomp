// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBAE8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBAE8_H

#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "iface/Unk_iface_nw_gfx_IMaterialActivator.h"


// module code.bin; vtable of 4 slots
// RTTI: (long name, see classgraph.json)
//   base ...::IMaterialActivator at +0x0
class Unk_main_vtable_005DBAE8 : public Unk_iface_nw_gfx_IMaterialActivator {
public:
    static void *operator new(size_t, void *memory) throw() { return memory; }
    explicit Unk_main_vtable_005DBAE8(nw::os::IAllocator* allocator) : m_Allocator(allocator) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    nw::os::IAllocator* m_Allocator;  // +0x4
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
