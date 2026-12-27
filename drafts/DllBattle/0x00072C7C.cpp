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
    uVar3 = 0;
    u8 uVar6;
    int * param_1_l = param_1;
    int * h10 = param_1_l;
    iVar2 = 0;
    int h0 = h10[1];
    int h3 = h0;
    if ((h3 & 0x7fffffffU) != 0) {
        uVar5 = h3 & 0x7fffffff;
        while (uVar5 > uVar3) {
            byte h8 = *(byte *)(*h10 + uVar3);
            bVar1 = h8;
            s32 h1 = 25;
            s32 h4 = 1;
            bool h9 = (bVar1 >> 7) != 0;
            u32 h2 = (uint)bVar1 << h1;
            if (h9) {
                iVar2 = iVar2 + 1;
            }
            uVar6 = bVar1 & 0xf;
            uVar3 = (uVar3 + 1);
            int h5 = iVar2;
            if (uVar5 <= uVar3) {
                return h5;
            }
            u8 h6 = uVar6;
            if (!((h2) >> 29 == h4)) {
                s32 h7 = uVar3 + uVar6;
                uVar3 = h7;
            } else {
                uVar4 = 0;
                if (IsIndexValid(0, h6)) {
                    do {
                        s32 val = 1;
                        uVar3 = uVar3 + val + (*(byte *)(*h10 + uVar3) & 0x1f) * 4;
                        if (uVar3 < uVar5) {
                            uVar4 = uVar4 + 1;
                        }
                    } while (uVar3 < uVar5 && uVar4 < h6);
                }
            }
        }
    }
    return iVar2;
}

