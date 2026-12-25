//@flags: O2
//! DllField:0x000DA7F8 sub_DllField_000DA7F8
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

extern "C" undefined4 sub_DllField_000DA7F8(u8 *param_1,int param_2)
{
    int param_2_s = param_2;
    s32 iVar1;
    int iVar2;
    uint uVar3;
    uint uVar4;
    int ua_r4;
    uint uVar5;
    bool bVar6;
    uVar5 = (uint)*(ushort *)(param_1 + 0x30);
    if (uVar5 != 0) {
        uVar3 = uVar5 & 1;
        bVar6 = (*(ushort *)(param_1 + 0x30) & 1) != 0;
        if (IsIndexValid(0, bVar6)) {
            ua_r4 = *(int *)(param_1 + 0x78);
        }
        uVar4 = 0;
        if (bVar6) {
            while (uVar3 > uVar4) {
                if (*(int *)(ua_r4 + uVar4 * 0xc) == param_2) {
                    return *(undefined4 *)(ua_r4 + uVar4 * 0xc + 4);
                }
                uVar4 = uVar4 + 1;
            }
        }
        if (uVar3 < uVar5) {
            iVar1 = *(int *)(param_1 + 0x78);
            do {
                if (*(int *)(iVar1 + uVar3 * 0xc) == param_2_s) {
                    iVar2 = uVar3 * 0xc + 4;
LAB_000da7f0:
                    return *(undefined4 *)(iVar1 + iVar2);
                }
                if (*(int *)(iVar1 + uVar3 * 0xc + 0xc) == param_2_s) {
                    iVar2 = uVar3 * 0xc + 0x10;
                    goto LAB_000da7f0;
                }
                uVar3 = uVar3 + 2;
            } while (uVar3 < uVar5);
        }
    }
    return 0;
}

