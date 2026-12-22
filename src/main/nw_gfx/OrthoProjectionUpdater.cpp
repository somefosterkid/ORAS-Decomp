#include "types.h"
#include "Unk_main_vtable_005DB9F0.h"

//! 0x0030627C _ZN24Unk_main_vtable_005DB9F0D1Ev
//! 0x00306248 _ZN24Unk_main_vtable_005DB9F0D0Ev
Unk_main_vtable_005DB9F0::~Unk_main_vtable_005DB9F0() {
    if (m_9 && m_1c != 0) {
        m_4->Free(m_1c);
    }
}

//! 0x00305FE4 sub_main_00305FE4
// makes a nw::gfx::OrthoProjectionUpdater in memory of the allocator (null when it has none left)
extern "C" Unk_main_vtable_005DB9F0 *sub_main_00305FE4(nw::os::IAllocator *allocator, void *resource) {
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DB9F0), 4);
    return new (memory) Unk_main_vtable_005DB9F0(allocator, resource);
}
