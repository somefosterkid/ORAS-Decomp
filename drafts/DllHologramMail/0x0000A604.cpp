//! DllHologramMail:0x0000A604 sub_DllHologramMail_0000A604
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int FUN_0000658c(...);
extern "C" undefined4 sub_DllHologramMail_000002A0(void);
extern "C" int sub_DllHologramMail_00000C80(int, int, int);
extern "C" uint sub_DllHologramMail_00000C88(int);
extern "C" uint sub_DllHologramMail_00000C90(int);
extern "C" int sub_DllHologramMail_00000CA8(int, u8 *, int);
extern "C" void sub_DllHologramMail_0000A604(u8 *param_1,uint param_2,int param_3)
{
    uint uVar1;
    uint uVar2;
    int iVar3;
    undefined4 uVar4;
    if (*(int *)(param_1 + 0x13c) == 0) {
        uVar1 = sub_DllHologramMail_00000C88(5);
        uVar2 = sub_DllHologramMail_00000C90(5);
        if (uVar1 < param_2 || param_2 < uVar2) {
            if (param_3 == 0) {
                return;
            }
            if (*(char *)(param_1 + 0x29) != '\0') {
                FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0x1a);
                *(undefined1 *)(param_1 + 0x28) = 10;
                return;
            }
            iVar3 = sub_DllHologramMail_00000CA8(*(undefined4 *)(param_1 + 0x14),param_1 + 8,0x10);
        }
        else {
            uVar4 = sub_DllHologramMail_000002A0();
            iVar3 = sub_DllHologramMail_00000C80(uVar4,param_2,0x10);
            if (iVar3 != 0) {
                *(uint *)(param_1 + 0x13c) = param_2;
                return;
            }
            if (*(char *)(param_1 + 0x29) != '\0') {
                FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0x1a);
                *(undefined1 *)(param_1 + 0x28) = 10;
                return;
            }
            iVar3 = sub_DllHologramMail_00000CA8(*(undefined4 *)(param_1 + 0x14),param_1 + 8,0x10);
        }
        if (iVar3 == 0) {
            FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0x1a);
            *(undefined1 *)(param_1 + 0x28) = 10;
            return;
        }
        FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0x26);
        *(undefined1 *)(param_1 + 0x28) = 0xc;
    }
    return;
}

