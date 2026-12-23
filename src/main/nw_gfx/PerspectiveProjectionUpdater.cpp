#include "types.h"
#include "Unk_main_vtable_005DBB44.h"

//! 0x0030AAD4 _ZN24Unk_main_vtable_005DBB44D0Ev
//! 0x0030AB08 _ZN24Unk_main_vtable_005DBB44D1Ev
Unk_main_vtable_005DBB44::~Unk_main_vtable_005DBB44() {
    if (m_9 && m_1c != 0) {
        m_4->Free(m_1c);
    }
}

//! 0x0030A880 sub_main_0030A880
// makes a nw::gfx::PerspectiveProjectionUpdater in memory of the allocator (null when it has none left)
extern "C" Unk_main_vtable_005DBB44 *sub_main_0030A880(nw::os::IAllocator *allocator, void *resource) {
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DBB44), 4);
    return new (memory) Unk_main_vtable_005DBB44(allocator, resource);
}
