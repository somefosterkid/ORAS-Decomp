//@flags: O2
//! DllKawaigari:0x0002007C sub_DllKawaigari_0002007C
// twin of DllKawaigari:0x00021620 sub_DllKawaigari_00021620 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

// the leading-zero count of each nibble value (16 entries) and the pointer the count helper leaves at it
extern const u16 data_DllKawaigari_000E0638[16];
extern const u16 *data_DllKawaigari_0010CD4C;

static inline u16 CountLeadingZeros16(u32 x, const u16 *tbl, const u16 **slot)
{
    *slot = tbl;
    if (x & 0xff00) {
        if (x & 0xf000)
            return tbl[x >> 12];
        return tbl[x >> 8] + 4;
    }
    if (x & 0xf0)
        return tbl[x >> 4] + 8;
    return tbl[x] + 12;
}

extern "C" u16 sub_DllKawaigari_0002007C(u32 v)
{
    const u16 *tbl = data_DllKawaigari_000E0638;
    const u16 **slot = &data_DllKawaigari_0010CD4C;
    if (v >> 16)
        return CountLeadingZeros16(v >> 16, tbl, slot);
    return CountLeadingZeros16((u16) v, tbl, slot) + 16;
}