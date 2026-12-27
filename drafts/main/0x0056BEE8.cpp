//@flags: O2
//! 0x0056BEE8 sub_main_0056BEE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(undefined4 *);
template <class P> static inline int ihvc_0(P p) { return (**(code **)*p)(p); }
//! 0x0056BEE8 sub_main_0056BEE8
extern "C" void sub_main_0056BEE8(int *param_1)
{
    int * h0 = param_1;
    int *param_1_s = param_1;
    undefined4 *puVar1;
    undefined4 *puVar2;
    undefined4 *puVar3;
    if (param_1_s != (int *)0x0) {
        puVar2 = (undefined4 *)*param_1_s;
        puVar3 = (undefined4 *)param_1_s[1];
        puVar1 = puVar2;
        undefined4 * h2 = (undefined4 *)*param_1;
        if (puVar3 != puVar2) {
            int * h1 = h0;
            undefined4 * puVar2_in = puVar2;
            do {
                ihvc_0(puVar1);
                puVar1 = puVar1 + 10;
            } while (puVar1 != puVar3);
            int cur_end = param_1[1];
            h1[1] = cur_end + (((int)puVar3 - (int)puVar2_in) / 0x28) * -0x28;
        }
        puVar3 = h2;
        *param_1 = 0;
        puVar2 = (undefined4 *)param_1[1];
        param_1[1] = 0;
        param_1[2] = 0;
        for (puVar1 = puVar3; puVar1 != puVar2; puVar1 = puVar1 + 10) {
            ihvc_0(puVar1);
        }
        sub_main_00160F18(puVar3);
        return;
    }
    return;
}

