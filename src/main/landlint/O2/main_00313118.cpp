//@flags: O2
//! 0x00313118 sub_main_00313118
#include "types.h"
#include "nw_gfx_ResPtr.h"
//! 0x00313118 sub_main_00313118
extern "C" void sub_main_00313118(u32 **out, u8 *self)
{
    u32 *begin = *reinterpret_cast<u32 **>(self + 0x170);
    u32 *end = *reinterpret_cast<u32 **>(self + 0x174);
    if (begin == end) {
        u8 *data = *reinterpret_cast<u8 **>(self + 8);
        u32 *first = nw::gfx::ResOffset<u32>(reinterpret_cast<s32 *>(data + 0xb8));
        s32 count = *reinterpret_cast<s32 *>(data + 0xb4);
        out[0] = first;
        out[1] = first + count;
    } else {
        out[0] = begin;
        out[1] = end;
    }
}
