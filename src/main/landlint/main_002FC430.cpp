//! 0x002FC430 sub_main_002FC430
#include "Unk_main_vtable_005DB7DC.h"
extern "C" void sub_main_002FC430(s32 arg0, nw::os::IAllocator* allocator)
{
    void* memory = allocator->Alloc(8, 4);
    if (memory != 0) {
        new (memory) Unk_main_vtable_005DB7DC(allocator);
    }
}
