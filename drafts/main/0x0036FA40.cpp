//! 0x0036FA40 sub_main_0036FA40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0036FA40 sub_main_0036FA40
static __forceinline void Piece1(u8 *param_1_l, short *psVar4, short sVar5) { * ( short * ) ( param_1_l + 0x56 ) = * psVar4 ; * ( short * ) ( param_1_l + 0x58 ) = sVar5 ; }
static __forceinline bool Ask1(u8 *param_1_l, short sVar2, short sVar5) {
    s32 rhs = sVar5 * 2;
if ((uint)(*(int *)(param_1_l + 0x4c) * *(int *)(param_1_l + 0x4c)) < (uint)((int)sVar2 * (int)sVar2 + rhs)) {
        return true;
    }
    return false;
}

extern "C" void sub_main_0036FA40(u8 *param_1)
{
    char cVar1;
    short sVar2;
    int iVar3;
    short *psVar4;
    short sVar5;
    u8 * param_1_l = param_1;
    *(undefined1 *)(param_1_l + 0x54) = 0;
    if ((*(char *)(param_1_l + 0x55) != '\0') && (iVar3 = *(int *)(param_1_l + 0x5c) + -1, *(int *)(param_1_l + 0x5c) = iVar3, iVar3 == 0)) {
        *(undefined1 *)(param_1_l + 0x55) = 0;
    }
    if ((cVar1 = *(char *)(param_1_l + 0x1c)) == '\0') {
        iVar3 = *(int *)(param_1_l + 0x34);
    } else if (*(char *)(param_1_l + 0x1d) == '\0') {
        iVar3 = *(int *)(param_1_l + 0x44);
    } else {
        iVar3 = *(int *)(param_1_l + 0x30);
    }
    if (*(char *)(iVar3 + 9) == '\0') {
        return;
    }
    if (cVar1 == '\0') {
        iVar3 = *(int *)(param_1_l + 0x34);
    } else if (*(char *)(param_1_l + 0x1d) == '\0') {
        iVar3 = *(int *)(param_1_l + 0x44);
    } else {
        iVar3 = *(int *)(param_1_l + 0x30);
    }
    {
        int iVar3_t65 = iVar3;
        sVar5 = *(short *)(iVar3_t65 + 2);
    }
    if (cVar1 == '\0') {
        psVar4 = *(short **)(param_1_l + 0x34);
    } else if (*(char *)(param_1_l + 0x1d) == '\0') {
        psVar4 = *(short **)(param_1_l + 0x44);
    } else {
        psVar4 = *(short **)(param_1_l + 0x30);
    }
    if (*(char *)(param_1_l + 0x55) != '\0') {
        sVar2 = *psVar4 - *(short *)(param_1_l + 0x56);
        sVar5 = sVar5 - *(short *)(param_1_l + 0x58);
        if (*(char *)(param_1_l + 0x48) == '\0') {
            {
                short rhs = sVar2;
                sVar2 = (0 <= rhs) ? sVar2 : -sVar2;
            }
            if (*(uint *)(param_1_l + 0x4c) < (uint)(int)sVar2) {
                return;
            }
            sVar5 = (0 <= sVar5) ? sVar5 : -sVar5;
            if (*(uint *)(param_1_l + 0x4c) < (uint)(int)sVar5) {
                return;
            }
        } else if (Ask1(param_1_l, sVar2, sVar5)) {
            return;
        }
        *(undefined1 *)(param_1_l + 0x54) = 1;
        *(undefined1 *)(param_1_l + 0x55) = 0;
        return;
    } else {
        Piece1(param_1_l, psVar4, sVar5);
    }
    *(undefined1 *)(param_1_l + 0x55) = 1;
    *(undefined4 *)(param_1_l + 0x5c) = *(undefined4 *)(param_1_l + 0x50);
    return;
}

