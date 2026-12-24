//! 0x002FC9CC sub_main_002FC9CC
#include "Unk_main_vtable_005DB82C.h"
extern "C" void sub_main_002FC9CC(nw::os::IAllocator* allocator)
{
    void* memory = allocator->Alloc(8, 4);
    if (memory != 0) {
        new (memory) Unk_main_vtable_005DB82C(allocator);
    }
}
