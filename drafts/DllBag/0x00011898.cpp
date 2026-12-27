//! DllBag:0x00011898 sub_DllBag_00011898
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBag_0001503C[];
extern "C" int sub_DllBag_00000978(...);
extern "C" int sub_DllBag_00000980(...);
extern "C" int sub_DllBag_00000988(...);
extern "C" void sub_DllBag_000090F0(int param_1);
extern "C" void sub_DllBag_0001332C(int param_1);
static __forceinline code * Step1(uint uVar2, code *pcVar4, bool bVar5, int param_1_in) {
    if (!bVar5) {
            pcVar4 = *(code **)(*(int *)(param_1_in + ((int)uVar2 >> 1)) + *(int *)pcVar4);
        }
    return pcVar4;
}
extern "C" undefined4 sub_DllBag_00011898(int param_1)
{
    int iVar1;
    u16 uVar3;
    code *pcVar4;
    bool bVar5;
    int kHeld5 = 5;
    {
        s32 h2 = 0;
        int sb0 = param_1 + 0x8;
        s32 h10 = sb0 + 0x0;
        u32 h5 = *(int *)(*(int *)(h10) + 0x24);
        bVar5 = h5 != 0;
        iVar1 = 0;
        if (bVar5) {
            iVar1 = *(int *)(sb0 + 0x38);
        }
        if (bVar5 && iVar1 != 1) {
            sub_DllBag_00000978();
            iVar1 = sub_DllBag_00000980();
            if (iVar1 == 0) {
                sub_DllBag_00000978();
                iVar1 = sub_DllBag_00000988();
                if (iVar1 == 0) {
                    goto LAB_0001190c;
                }
            }
            sub_DllBag_000090F0(param_1);
            int h1 = sb0;
            int h9 = h1;
            u32 h8 = *(int *)(h9 + 0x0);
            *(undefined2 *)(h8 + 0x42) = 2;
            undefined4 const &c0 = 0x4d;
            int h13 = h1;
            undefined4 * h11 = (undefined4 *)(h13 + 0x3C);
            *h11 = c0;
            s32 h0 = h1 + 0x44;
            *(undefined4 *)(h0) = 0;
            *(undefined4 *)(h1 + 0x38) = 1;
        }
LAB_0001190c:
        iVar1 = *(int *)(sb0 + 0x38) * 8;
        pcVar4 = (code *)(data_DllBag_0001503C + (iVar1));
        uint uVar2 = *(uint *)(iVar1 + (data_DllBag_0001503C + 0x4));
        bVar5 = (uVar2 & 1) == h2;
        code * h3 = *(code **)pcVar4;
        if (bVar5) {
            pcVar4 = h3;
        }
        int h4 = param_1;
        pcVar4 = Step1(uVar2, pcVar4, bVar5, h4);
        code * h7 = pcVar4;
        code * h12 = h7;
        iVar1 = (*h12)();
        *(int *)(sb0 + 0x38) = iVar1;
        if (iVar1 == 0x4d) {
            uVar3 = kHeld5;
        } else if (iVar1 == 0x26) {
            uVar3 = 1;
        } else if (iVar1 == 0x28) {
            uVar3 = 2;
        } else if (iVar1 == 0x2a) {
            uVar3 = 3;
        } else if (iVar1 == 0x2b) {
            uVar3 = 4;
        } else {
            s32 h6 = sb0 + 0x58;
            if (*(int **)(h6) != (int *)0x0) {
                sub_DllBag_0001332C(**(int **)(h6));
            }
            uVar3 = h2;
        }
    }
    return uVar3;
}

