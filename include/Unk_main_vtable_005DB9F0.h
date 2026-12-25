#ifndef UNK_MAIN_VTABLE_005DB9F0_H
#define UNK_MAIN_VTABLE_005DB9F0_H

#include "types.h"
#include "iface/Unk_iface_nw_gfx_CameraProjectionUpdater.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

class Unk_main_vtable_005DB9F0 : public Unk_iface_nw_gfx_CameraProjectionUpdater {
public:
    Unk_main_vtable_005DB9F0(nw::os::IAllocator *allocator, void *resource, bool ownsResource = false)
        : Unk_iface_nw_gfx_CameraProjectionUpdater(allocator, ownsResource), m_1c(resource) {}
    virtual ~Unk_main_vtable_005DB9F0();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();

    void *m_1c;  // +0x1c: the resource it reads, freed with the object when m_9 is set
};

#endif
