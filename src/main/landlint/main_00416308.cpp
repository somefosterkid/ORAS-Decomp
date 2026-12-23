//! 0x00416308 sub_main_00416308
#include "types.h"
static inline u32 Lower(u32 c) { if (c - 0x41 <= 0x19) c += 0x20; return c; }

extern "C" int sub_main_00416308(const u16 *a, const u16 *b) {
 while (*a && *b) { if ((u16)Lower(*a) != (u16)Lower(*b)) break; a++; b++; }
 return (u16)Lower(*a) - (u16)Lower(*b);
}
