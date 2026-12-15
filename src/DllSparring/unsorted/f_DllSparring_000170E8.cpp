#include "types.h"

typedef unsigned long long u64;

// Copies a 12-byte record from in into this+0x34.
//! DllSparring:0x000170E8 f_DllSparring_000170E8
void f_DllSparring_000170E8(u8 *out, u8 *in) {
    u64 a = *(u64 *)(in + 0);
    u32 c = *(u32 *)(in + 8);
    *(u32 *)(out + 0x3c) = c;
    *(u64 *)(out + 0x34) = a;
}
