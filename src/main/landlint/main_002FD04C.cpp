//! 0x002FD04C sub_main_002FD04C
#include "types.h"
#include <new>
#include "Unk_main_vtable_005DDCE4.h"
#include "Unk_main_vtable_005DB83C.h"
#include "nw_ut_MoveArray_g6t697.h"
inline void *operator new(size_t size, nw::os::IAllocator *allocator, int alignment) throw() { return allocator->Alloc(size, static_cast<u8>(alignment)); }
extern "C" Unk_main_vtable_005DB83C *sub_main_002FD04C(Unk_main_vtable_005DDCE4 **generator, nw::os::IAllocator *allocator) {
    return ::new (allocator, 4) Unk_main_vtable_005DB83C(allocator, *generator);
}
