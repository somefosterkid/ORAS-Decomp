//@flags: fpreg
//! 0x0034FC18 sub_main_0034FC18
#include "types.h"
extern "C" s32 sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_00300CDC(...);

extern "C" void sub_main_0034FC18(u8 **arg0, u8 *arg1, u32 arg2) {
    u8 *out = arg0[0];
    u32 size = *reinterpret_cast<u32 *>(arg0[2]);
    if (arg2 < size) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    sub_main_00300CDC(arg1, out, size);
    const u16 *header = reinterpret_cast<const u16 *>(arg1);
    const u16 *pal = header + 2;
    const u8 *src = arg1 + ((header[0] * header[1] + 4) & ~1);
    u16 *dst = reinterpret_cast<u16 *>(out);
    if (header[1] <= 0x10) {
        for (u32 i = 0; i < ((size >> 1) + 1) / 2; ++i) { *dst++ = pal[*src >> 4];
            *dst++ = pal[*src++ & 0xf]; }
    } else {
        for (u32 i = 0; i < size / 2; ++i) { *dst++ = pal[*src++]; }
    }
}
