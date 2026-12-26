//@flags: O2
//! 0x003A5E24 sub_main_003A5E24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u64 sub_main_0013EB2C(u64 *param_1, u32 param_2, u64 param_3, u32 param_4);
//! 0x003A5E24 sub_main_003A5E24
extern "C" u64 * sub_main_003A5E24(u64 *param_1, u32 param_2, u64 param_3)
{
    int kHeld0 = 0;
    *param_1 = kHeld0;
    s32 k_2 = 0x12;
    s32 k = 0x12;
    u64 scaled = param_3 * 1000000000ULL;
    u64* a_97 = &scaled;
    
    *param_1 = *param_1 + (sub_main_0013EB2C(a_97, k, 0x431bde82d7b634dbULL, k_2));
    return param_1;
}
