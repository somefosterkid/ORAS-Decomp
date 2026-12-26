//@flags: fpreg
//! 0x00402AD4 sub_main_00402AD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00402B98(...);
extern int data_00402828;
static __forceinline bool Ask1(int param_3, int param_4) {
    if (param_3 != 0 || param_4 != 0) {
        return true;
    }
    return false;
}

//! 0x00402AD4 sub_main_00402AD4
extern "C" void sub_main_00402AD4(uint *param_1,undefined4 param_2,int param_3,int param_4,byte *param_5)
{
    uint uVar2;
    uint *param_1_c = param_1;
    int h2 = param_4;
    if (Ask1(param_3, param_4)) {
        uint * h1 = param_1_c;
        sub_main_00402B98(h1);
    }
    uint *param_1_c_s = param_1_c;
    if ((param_5 != (byte *)0x0) && (((*(byte *)((int)param_1_c_s + 5) & 1) != 0 || param_3 != 0) || 0 != h2)) {
        byte bVar1;
        if (*param_1_c_s < 0xFFFF) {
            uVar2 = *param_1_c_s + 1;
            *param_1_c_s = uVar2;
            byte h4 = *(byte *)((int)param_1_c_s + 5);
            if ((((h4 & 2) == 0) || (param_5[3] < uVar2)) && (bVar1 = (h4 & 1) + (*(char *)&param_1_c_s[1]), *(byte *)(1 + param_1_c_s) = bVar1, param_5[1] <= bVar1)) {
                {
                    undefined1 *at_0 = (undefined1 *)(param_1_c_s + 1);
                    *at_0 = 0;
                }
                uVar2 = (uint)*(ushort *)((int)param_1_c_s + 6) + (uint)*param_5;
                if (param_5[2] < uVar2) {
                    {
                        ushort *at_0 = (ushort *)((int)param_1_c_s + 6);
                        *at_0 = (ushort)param_5[2];
                    }
                }
            }
        }
        *(byte *)((int)param_1_c_s + 5) = *(byte *)((int)param_1_c_s + 5) | 1;
    }
    return;
}

