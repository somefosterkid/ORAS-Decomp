#ifndef TYPES_H
#define TYPES_H

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned long long u64;
typedef signed long long s64;
typedef float f32;

// armcc keyword (floats in core registers / at [sp] under hard-float); a no-op on the host (docs/g6/IDIOMS.md)
#if !defined(__ARMCC_VERSION) && !defined(__softfp)
#define __softfp
#endif

#endif
