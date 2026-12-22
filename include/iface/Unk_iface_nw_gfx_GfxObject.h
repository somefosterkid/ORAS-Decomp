// nw::gfx::GfxObject (RTTI; the root of the nw::gfx objects). It has no vtable of its own in the game: armcc stores no vptr
// for an abstract base.
#ifndef INCLUDE_IFACE_UNK_IFACE_NW_GFX_GFXOBJECT_H
#define INCLUDE_IFACE_UNK_IFACE_NW_GFX_GFXOBJECT_H

class Unk_iface_nw_gfx_GfxObject {
public:
    // An object lies in memory of its allocator and is given back there, so the class's own delete does nothing.
    static void operator delete(void *) {}
    virtual ~Unk_iface_nw_gfx_GfxObject() = 0;  // slots 0,1
};

inline Unk_iface_nw_gfx_GfxObject::~Unk_iface_nw_gfx_GfxObject() {}

#endif
