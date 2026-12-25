//@flags: libm
//! 0x004F4E98 sub_main_004F4E98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 ulong; typedef u32 uint; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" double sub_main_004F4E98(const double *param_1, int param_2, double x)
{
    uint uVar1;
    double dVar2;
    uVar1 = param_2 - 1;
    dVar2 = param_1[uVar1];
    for (;;) {
        if ((uVar1 & 0xfffffff9) == 0) {
            break;
        }
        uVar1 = uVar1 - 1;
        dVar2 = param_1[uVar1] + dVar2 * x;
    }
    if (uVar1 != 2) {
        if (uVar1 != 4) {
            if (uVar1 != 6) {
                return dVar2;
            }
            {
                double lo = param_1[4];
                double hi = param_1[5];
                hi += dVar2 * x;
                lo += hi * x;
                dVar2 = lo;
            }
        }
        {
            double lo = param_1[2];
            double hi = param_1[3];
            hi += dVar2 * x;
            lo += hi * x;
            dVar2 = lo;
        }
    }
    {
        double lo = param_1[0];
        double hi = param_1[1];
        hi += dVar2 * x;
        lo += hi * x;
        return lo;
    }
}
