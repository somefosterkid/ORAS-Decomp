#include "types.h"
#include "Unk_main_vtable_005DBAA0.h"

//! 0x00309918 _ZN24Unk_main_vtable_005DBAA0D1Ev
//! 0x003098E4 _ZN24Unk_main_vtable_005DBAA0D0Ev
Unk_main_vtable_005DBAA0::~Unk_main_vtable_005DBAA0() {
    if (m_9 && m_1c != 0) {
        m_4->Free(m_1c);
    }
}

//! 0x0030968C sub_main_0030968C
// makes a nw::gfx::FrustumProjectionUpdater in memory of the allocator (null when it has none left)
extern "C" Unk_main_vtable_005DBAA0 *sub_main_0030968C(nw::os::IAllocator *allocator, void *resource) {
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DBAA0), 4);
    return new (memory) Unk_main_vtable_005DBAA0(allocator, resource);
}
