// edited by hand (nw::gfx updater); was typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBB44_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBB44_H

#include "types.h"
#include "iface/Unk_iface_nw_gfx_CameraProjectionUpdater.h"

// module code.bin; vtable of 7 slots
// RTTI: (long name, see classgraph.json)
//   base ...::CameraProjectionUpdater at +0x0
class Unk_main_vtable_005DBB44 : public Unk_iface_nw_gfx_CameraProjectionUpdater {
public:
    Unk_main_vtable_005DBB44(nw::os::IAllocator *allocator, void *resource, bool ownsResource = false)
        : Unk_iface_nw_gfx_CameraProjectionUpdater(allocator, ownsResource), m_1c(resource) {}
    virtual ~Unk_main_vtable_005DBB44();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual bool vf6();  // slot 6

    void *m_1c;  // +0x1c: the resource it reads, freed with the object when m_9 is set
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
