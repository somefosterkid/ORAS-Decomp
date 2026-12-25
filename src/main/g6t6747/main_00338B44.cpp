//@flags: fpreg
//! 0x00338B44 sub_main_00338B44
#include "types.h"
#include "Unk_main_vtable_005DBEB4_String.h"

extern "C" u32 *sub_main_00338B44(s32 unused, u32 *p) {
    *p++ = 0;
    *p++ = 0x2006f;
    *reinterpret_cast<nw::gfx::FloatColor4 *>(p) = data_005B08D8;
    p += 4;
    *p++ = 0x1000;
    *p++ = 0xb0080;
    return p;
}
