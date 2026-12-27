//@flags: fpreg
//! 0x002FC7B0 sub_main_002FC7B0
#include "types.h"
#include "Unk_main_vtable_005DBB00.h"
#include "Unk_InterpolatorArgs_002FC7B0.h"

extern "C" void sub_main_002FC470(Unk_main_vtable_005DB7EC *, s32, s32);

extern "C" Unk_main_vtable_005DB7EC *sub_main_002FC7B0(const Unk_InterpolatorArgs_002FC7B0 *args, nw::os::IAllocator *allocator) {
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DB7EC), 4);
    if (memory == 0) {
        return 0;
    }
    Unk_main_vtable_005DB7EC *object = new (memory) Unk_main_vtable_005DB7EC(allocator);
    sub_main_002FC470(object, args->m_0, args->m_4);
    return object;
}
