//@flags: fpreg
//! 0x00338B44 sub_main_00338B44
#include "types.h"
#include "nw_gfx_FragmentLighting_g6t996.h"
extern const nw::gfx::FloatColor4 data_005B08D8;

extern "C" u32 *sub_main_00338B44(s32 unused, u32 *p) {
    *p++ = 0;
    *p++ = 0x2006f;
    *reinterpret_cast<nw::gfx::FloatColor4 *>(p) = data_005B08D8;
    p += 4;
    *p++ = 0x1000;
    *p++ = 0xb0080;
    return p;
}
