// Primary base known only from RTTI (nw::gfx::CameraViewUpdater). It has no vtable of its own in the game: armcc stores no
// vptr for an abstract base. Its constructor sets the members below before the derived class stores its vtable.
// Edited by hand.
#ifndef INCLUDE_IFACE_UNK_IFACE_NW_GFX_CAMERAVIEWUPDATER_H
#define INCLUDE_IFACE_UNK_IFACE_NW_GFX_CAMERAVIEWUPDATER_H

#include <stddef.h>
#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"

class Unk_iface_nw_gfx_CameraViewUpdater {
public:
    static void *operator new(size_t, void *memory) throw() { return memory; }
    // The object lies in memory of its allocator and is given back there, so the class's own delete does nothing.
    static void operator delete(void *) {}
    explicit Unk_iface_nw_gfx_CameraViewUpdater(nw::os::IAllocator *allocator)
        : m_4(allocator), m_8(false) {}
    Unk_iface_nw_gfx_CameraViewUpdater(nw::os::IAllocator *allocator, bool isOwner)
        : m_4(allocator), m_8(isOwner) {}
    virtual ~Unk_iface_nw_gfx_CameraViewUpdater() {}  // slots 0,1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3(u32 a1, u32 a2, u32 a3) = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
    virtual void vf5() = 0;  // slot 5
    virtual bool vf6() = 0;  // slot 6

    nw::os::IAllocator *m_4;  // +0x4: the allocator the object was made with
    bool m_8;  // +0x8: the resource the derived class reads belongs to the object
};

#endif
