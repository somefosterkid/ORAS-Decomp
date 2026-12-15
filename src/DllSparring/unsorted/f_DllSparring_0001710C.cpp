#include "types.h"

typedef unsigned long long u64;

// Copies a 12-byte record from in into this+0x28 and clears the flag byte at +0x4c.
//! DllSparring:0x0001710C f_DllSparring_0001710C
void f_DllSparring_0001710C(u8 *out, u8 *in) {
    u64 a = *(u64 *)(in + 0);
    *(u32 *)(out + 0x30) = *(u32 *)(in + 8);
    *(u64 *)(out + 0x28) = a;
    out[0x4c] = 0;
}
