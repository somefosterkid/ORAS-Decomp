// Primary base known only from RTTI (nw::gfx::CameraProjectionUpdater). It has no vtable of its own in the game: armcc stores no
// vptr for an abstract base. Its constructor sets the members below before the derived class stores its vtable.
// Edited by hand.
#ifndef INCLUDE_IFACE_UNK_IFACE_NW_GFX_CAMERAPROJECTIONUPDATER_H
#define INCLUDE_IFACE_UNK_IFACE_NW_GFX_CAMERAPROJECTIONUPDATER_H

#include <stddef.h>
#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"

class Unk_iface_nw_gfx_CameraProjectionUpdater {
public:
    static void *operator new(size_t, void *memory) throw() { return memory; }
    // The object lies in memory of its allocator and is given back there, so the class's own delete does nothing.
    static void operator delete(void *) {}
    explicit Unk_iface_nw_gfx_CameraProjectionUpdater(nw::os::IAllocator *allocator, bool ownsResource = false)
        : m_4(allocator), m_8(0), m_9(ownsResource), m_c(0.5f), m_10(0.5f), m_14(0.5f), m_18(0.5f) {}
    virtual ~Unk_iface_nw_gfx_CameraProjectionUpdater() {}  // slots 0,1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3(u32 a1) = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
    virtual void vf5() = 0;  // slot 5
    virtual bool vf6() = 0;  // slot 6

    nw::os::IAllocator *m_4;  // +0x4: the allocator the object was made with
    u8 m_8;  // +0x8: turn of the screen the projection makes up for (0..4, code.bin 0x003096F4 compares it with 2, 3 and 4)
    bool m_9;  // +0x9: the resource the derived class reads belongs to the object
    f32 m_c;  // +0xc
    f32 m_10;  // +0x10
    f32 m_14;  // +0x14
    f32 m_18;  // +0x18
};

#endif
