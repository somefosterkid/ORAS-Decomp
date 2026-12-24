//! 0x00309CC8 sub_main_00309CC8
#include "Unk_main_vtable_005DBAE8.h"
extern "C" void sub_main_00309CC8(nw::os::IAllocator* allocator)
{
    void* memory = allocator->Alloc(8, 4);
    if (memory != 0) {
        new (memory) Unk_main_vtable_005DBAE8(allocator);
    }
}
