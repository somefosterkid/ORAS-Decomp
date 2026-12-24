//! 0x002F962C sub_main_002F962C
#include "types.h"
#include "nw_gfx_Result.h"
extern "C" nw::gfx::Result sub_main_002F740C(s32, s32);
extern "C" nw::gfx::Result sub_main_002F9758(s32, s32);
extern "C" nw::gfx::Result sub_main_003128B8(s32, s32);
extern "C" nw::gfx::Result sub_main_002F962C(s32 arg0, s32 arg1) {
    nw::gfx::Result r;
    r |= sub_main_002F740C(arg0, arg1);
    if (r.IsFailure()) return r;
    r |= sub_main_002F9758(arg0, arg1);
    if (r.IsFailure()) return r;
    r |= sub_main_003128B8(arg0, arg1);
    return r;
}
