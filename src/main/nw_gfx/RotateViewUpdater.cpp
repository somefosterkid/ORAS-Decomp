#include "types.h"
#include "Unk_main_vtable_005DB91C.h"

//! 0x00300DC0 _ZN24Unk_main_vtable_005DB91CD1Ev
//! 0x00300D8C _ZN24Unk_main_vtable_005DB91CD0Ev
Unk_main_vtable_005DB91C::~Unk_main_vtable_005DB91C() {
    if (m_8 && m_c != 0) {
        m_4->Free(m_c);
    }
}

//! 0x00300044 sub_main_00300044
// makes a nw::gfx::RotateViewUpdater in memory of the allocator (null when it has none left)
extern "C" Unk_main_vtable_005DB91C *sub_main_00300044(nw::os::IAllocator *allocator, void *resource) {
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DB91C), 4);
    return new (memory) Unk_main_vtable_005DB91C(allocator, resource);
}
