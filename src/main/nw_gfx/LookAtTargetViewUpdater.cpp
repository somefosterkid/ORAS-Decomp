#include "types.h"
#include "Unk_main_vtable_005DBA50.h"

//! 0x003072C4 _ZN24Unk_main_vtable_005DBA50D0Ev
//! 0x003072F8 _ZN24Unk_main_vtable_005DBA50D1Ev
Unk_main_vtable_005DBA50::~Unk_main_vtable_005DBA50() {
    if (m_8 && m_c != 0) {
        m_4->Free(m_c);
    }
}

//! 0x003070B4 sub_main_003070B4
// makes a nw::gfx::LookAtTargetViewUpdater in memory of the allocator (null when it has none left)
extern "C" Unk_main_vtable_005DBA50 *sub_main_003070B4(nw::os::IAllocator *allocator, void *resource) {
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DBA50), 4);
    return new (memory) Unk_main_vtable_005DBA50(allocator, resource);
}
