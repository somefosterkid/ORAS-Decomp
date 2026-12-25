//! DllTitle:0x00018CC8 sub_DllTitle_00018CC8
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F370.h"

extern "C" Unk_DllTitle_vtable_0001F370 *sub_DllTitle_00018CC8(Unk_DllTitle_CodecAllocator *allocator, u32 owner)
{
    return new (allocator) Unk_DllTitle_vtable_0001F370(allocator, owner);
}
