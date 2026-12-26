//! DllBattle:0x00072C7C sub_DllBattle_00072C7C
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllBattle:0x00072C7C sub_DllBattle_00072C7C
extern "C" int sub_DllBattle_00072C7C(int *param_1)
{
    byte bVar1;
    int iVar2;
    uint uVar3;
    uint uVar4;
    uint uVar5;
    uint uVar6;
  int * param_1_l = param_1;
    uVar3 = 0;
    iVar2 = 0;
    if ((param_1_l[1] & 0x7fffffffU) != 0) {
        uVar5 = param_1_l[1] & 0x7fffffff;
        while (uVar5 > uVar3) {
            bVar1 = *(byte *)(*param_1_l + uVar3);
            uVar3 = uVar3 + 1;
            if ((bVar1 >> 7) != 0) {
                iVar2 = iVar2 + 1;
            }
            uVar6 = bVar1 & 0xf;
            if (uVar5 <= uVar3) {
                return iVar2;
            }
            if (((uint)bVar1 << 25) >> 29 == 1) {
                uVar4 = 0;
                if (IsIndexValid(0, uVar6)) {
                    do {
                        s32 val = 1;
                        uVar3 = uVar3 + val + (*(byte *)(*param_1_l + uVar3) & 0x1f) * 4;
                        if (uVar3 < uVar5) {
                            uVar4 = uVar4 + 1;
                        }
                    } while (uVar3 < uVar5 && uVar4 < uVar6);
                }
            } else {
                uVar3 = uVar3 + uVar6;
            }
        }
    }
    return iVar2;
}

