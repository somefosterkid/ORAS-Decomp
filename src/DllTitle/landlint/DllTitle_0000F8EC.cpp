#include "types.h"

// reads a number of up to 4 bytes, 7 bits per u8, high bit = more follow; false if the buffer ends
//! DllTitle:0x0000F8EC f_DllTitle_0000F8EC
u32 f_DllTitle_0000F8EC(const u8* p, u32* out, int* pos, int end)
{
    if (*pos == end) return 0;
    u32 b = *p++;
    ++*pos;
    if (!(b & 0x80)) {
        *out = b;
        return 1;
    }
    if (*pos == end) return 0;
    *out = (b & 0x7F) << 7;
    b = *p++;
    ++*pos;
    if (!(b & 0x80)) {
        *out |= b;
        return 1;
    }
    if (*pos == end) return 0;
    *out = ((b & 0x7F) | *out) << 7;
    b = *p++;
    ++*pos;
    if (!(b & 0x80)) {
        *out |= b;
        return 1;
    }
    if (*pos == end) return 0;
    *out = (*out | (b & 0x7F)) << 7;
    *out = *p | *out;
    ++*pos;
    return 1;
}
