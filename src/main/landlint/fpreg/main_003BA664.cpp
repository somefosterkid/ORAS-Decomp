//@flags: fpreg
//! 0x003BA664 sub_main_003BA664
#include "types.h"
#include "Unk_main_vtable_005DEA9C.h"
struct Unk_main_struct_003BA604_A1;
#include "main/Unk_main_struct_003BA604_A1.h"
#include "main/Unk_main_struct_003BA604_A1_0.h"
extern "C" void sub_main_003BA664(Unk_main_vtable_005DEA9C *unused, Unk_main_struct_003BA604_A1 *stream, u8 *out, u32 bits)
{
    u32 n = bits >> 3;
    stream->m_0->m_0(stream, out, n);
    bits -= n * 8;
    if (bits != 0) {
        u8 tmp;
        stream->m_0->m_0(stream, &tmp, 1);
        u8 mask = 0xff << bits;
        out[n] &= mask;
        out[n] |= tmp & ~mask;
    }
}
