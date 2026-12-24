//! 0x002F0D74 sub_main_002F0D74
#include "types.h"
#include "nw_gfx_Result.h"
extern "C" nw::gfx::Result sub_main_002F740C(s32, s32);
extern "C" nw::gfx::Result sub_main_002F0F68(s32, s32);
extern "C" nw::gfx::Result sub_main_003128B8(s32, s32);
extern "C" nw::gfx::Result sub_main_002F0D74(s32 arg0, s32 arg1) {
    nw::gfx::Result r;
    r |= sub_main_002F740C(arg0, arg1);
    if (r.IsFailure()) return r;
    r |= sub_main_002F0F68(arg0, arg1);
    if (r.IsFailure()) return r;
    r |= sub_main_003128B8(arg0, arg1);
    return r;
}
