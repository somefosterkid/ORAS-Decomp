//@flags: fpreg
//! 0x0034FC18 sub_main_0034FC18
#include "types.h"
#include <string.h>
#include "main/sub_main_0034FC18.h"
#include "main/sub_main_0014EA9C.h"
#include "main/Unk_main_004949C0.h"

extern "C" void sub_main_0034FC18(void **ptr, u8 *to, u32 value) {
    u8 *out = static_cast<u8 *>(ptr[0]);
    u32 size = *reinterpret_cast<u32 *>(ptr[2]);
    if (value < size) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    sub_main_00300CDC(to, out, size);
    const u16 *header = reinterpret_cast<const u16 *>(to);
    const u16 *pal = header + 2;
    const u8 *src = to + ((header[0] * header[1] + 4) & ~1);
    u16 *dst = reinterpret_cast<u16 *>(out);
    if (header[1] <= 0x10) {
        for (u32 i = 0; i < ((size >> 1) + 1) / 2; ++i) { *dst++ = pal[*src >> 4];
            *dst++ = pal[*src++ & 0xf]; }
    } else {
        for (u32 i = 0; i < size / 2; ++i) { *dst++ = pal[*src++]; }
    }
}
