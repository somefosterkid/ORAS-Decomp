//! DllUSAreaBridge:0x00002280 sub_DllUSAreaBridge_00002280
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllUSAreaBridge:0x00002280 sub_DllUSAreaBridge_00002280
extern "C" undefined4 sub_DllUSAreaBridge_00002280(u8 *param_1)
{
    u8 cVar1;
    int *piVar2;
    int iVar3;
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
        cVar1 = *(char *)(param_1 + 0x10);
        if (cVar1 == '\0') {
            (**(code **)(*piVar2 + 8))(piVar2);
            *(char *)(param_1 + 0x10) = *(char *)(param_1 + 0x10) + '\x01';
        } else {
            if (cVar1 != '\x01') {
                if (cVar1 != '\x02') {
                    return 0;
                }
                return 1;
            }
            iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2);
            if (iVar3 == 0) {
                return 0;
            }
            *(char *)(param_1 + 0x10) = *(char *)(param_1 + 0x10) + '\x01';
        }
        return 0;
    }
    return 1;
}

