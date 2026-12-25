// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBA50_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBA50_H

#include "types.h"
#include "iface/Unk_iface_nw_gfx_CameraViewUpdater.h"

// module code.bin; vtable of 7 slots
// RTTI: ...::LookAtTargetViewUpdater
//   base ...::CameraViewUpdater at +0x0
class Unk_main_vtable_005DBA50 : public Unk_iface_nw_gfx_CameraViewUpdater {
public:
    Unk_main_vtable_005DBA50(nw::os::IAllocator *allocator, void *resource)
        : Unk_iface_nw_gfx_CameraViewUpdater(allocator), m_c(resource) {}
    Unk_main_vtable_005DBA50(nw::os::IAllocator *allocator, void *resource, bool isOwner)
        : Unk_iface_nw_gfx_CameraViewUpdater(allocator, isOwner), m_c(resource) {}
    virtual ~Unk_main_vtable_005DBA50();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2, u32 a3);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual bool vf6();  // slot 6

    void *m_c;  // +0xc: the resource it reads, freed with the object when m_8 is set
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
