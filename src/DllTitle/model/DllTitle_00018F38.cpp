//! DllTitle:0x00018F38 sub_DllTitle_00018F38
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F3B8.h"

extern "C" Unk_DllTitle_vtable_0001F370 *sub_DllTitle_00018F38(Unk_DllTitle_CodecAllocator *allocator, u32 owner)
{
    return new (allocator) Unk_DllTitle_vtable_0001F3B8(allocator, owner);
}
