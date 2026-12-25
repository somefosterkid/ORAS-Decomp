//! 0x004BAFB4 sub_main_004BAFB4
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
extern "C" s32 sub_main_004BC074(s32, s32, bool, u8);
extern "C" s32 sub_main_004BC1D8(s32, s32, bool, u8);
extern "C" s32 sub_main_004BC334(s32, s32, bool, u8);
static __forceinline u8 Level(const u8 *p) {
    return p ? p[0x19] - 1 : 1;
}
static __forceinline bool Has(const u8 *flags, u32 mask) {
    return nw::ut::CheckFlag<u32>(flags[2], mask);
}
extern "C" void sub_main_004BAFB4(u8 *self, s32 *value, const u8 *flags) {
    s32 v = sub_main_004BC074(*(s32 *)(self + 0x18), *value, Has(flags, 1), Level(*(u8 **)(self + 4)));
    const u8 * flags_in = flags;
    v = sub_main_004BC1D8(*(s32 *)(self + 0x18) + 0x10, v, Has(flags_in, 2), Level(*(u8 **)(self + 8)));
    *value = sub_main_004BC334(*(s32 *)(self + 0x18) + 0x20, v, Has(flags, 4), Level(*(u8 **)(self + 12)));
}
