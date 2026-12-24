//! 0x00305908 sub_main_00305908
#include "Unk_main_vtable_005DB9D8.h"
extern "C" void sub_main_00305908(s32 arg0, nw::os::IAllocator* allocator)
{
    void* memory = allocator->Alloc(8, 4);
    if (memory != 0) {
        new (memory) Unk_main_vtable_005DB9D8(allocator);
    }
}
