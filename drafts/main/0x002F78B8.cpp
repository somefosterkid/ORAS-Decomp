//@flags: O2
//! 0x002F78B8 sub_main_002F78B8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
extern "C" void sub_main_002F78B8(u8 *self)
{
    u8 *parent = *(u8 **)(self + 0xc);
    u32 f = *(u32 *)(self + 0x38);
    s8 vis = *(s8 *)(self + 0x30);
    if ((parent == 0 || nw::ut::CheckFlag<u32>(*(u32 *)(parent + 0x38), 1)) && vis != 0) {
        f |= 1;
    } else {
        f &= ~1;
    }
    f &= ~2;
    *(u32 *)(self + 0x38) = f;
    if (nw::ut::CheckFlag<u32>(*(u32 *)(self + 0x88), 0x800) || (parent != 0 && nw::ut::CheckFlag<u32>(*(u32 *)(parent + 0x38), 2))) {
        f |= 2;
    } else {
        f &= ~2;
    }
    *(u32 *)(self + 0x38) = f;
}
