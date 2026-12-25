//@flags: O2
//! 0x003F4C8C sub_main_003F4C8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int G6_fbits(float x) { return *(int *)&x; }
extern "C" float sub_main_004F42B0(float);
static __forceinline f32 Piece1(const float &param_2_c) { return ((float)sub_main_004F42B0((param_2_c + 4.5) * 0.11111111)) * 9.0; }
extern "C" bool sub_main_003F4C8C(float param_1,float param_2)
{
    float param_2_c2 = param_2;
    float fVar1 = (float)sub_main_004F42B0((param_1 + 4.5) * 0.11111111);
    float param_2_c = param_2_c2;
    {
        f32 fma1 = fVar1 * 9.0;
        f32 fma1_in = fma1;
        f32 fma0 = Piece1(param_2_c);
        fVar1 = fma1_in - fma0;
    }
    fVar1 = fVar1 >= 0.0 ? fVar1 : -fVar1;
    return 0x41900000 < G6_fbits(fVar1);
}

