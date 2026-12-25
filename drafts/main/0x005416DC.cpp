//@flags: fpreg
//! 0x005416DC sub_main_005416DC
#include "types.h"
#include <new>
#include "Unk_main_vtable_005DB818.h"

extern "C" Unk_main_vtable_005DB818 *sub_main_005416DC(const Unk_main_vtable_005DB818_Setup *setup, nw::os::IAllocator *allocator) {
    void *mem = allocator->Alloc(sizeof(Unk_main_vtable_005DB818), 4);
    if (setup->m_0 != 0) {
        return new (mem) Unk_main_vtable_005DB818(allocator, setup->m_4);
    }
    return new (mem) Unk_main_vtable_005DB818(allocator);
}
