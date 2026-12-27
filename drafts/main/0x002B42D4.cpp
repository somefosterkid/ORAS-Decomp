//! 0x002B42D4 sub_main_002B42D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002B42D4 sub_main_002B42D4
static __forceinline s8 Value1(s8 ivar5_1, uint uvar4_t20_1, s32 num1, s32 num2) { s8 r = ivar5_1 * num1 + - num2 + uvar4_t20_1; return r; }
extern "C" undefined4 sub_main_002B42D4(u8 *param_1,int *param_2)
{
    u8*param_1_c = param_1;
    u16 sVar1;
    uint uVar4;
    int iVar3;
    s8 iVar5;
    u8 uVar2;
    int iVar6;
    int iVar7;
    u8 iVar8;
    if (0 < *(int *)(param_1 + 0x18)) {
        *(undefined1 *)(*param_2 + 8) = 0;
        *(undefined2 *)(*param_2 + 10) = 0x7b;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        return 0;
    }
    iVar6 = *(int *)(param_1 + 0x14);
    iVar3 = *(int *)(param_1 + 0x10) + 1;
    *(int *)(param_1 + 0x10) = iVar3;
    if (iVar3 != iVar6 && (iVar8 = *(int *)(param_1 + 0xc), (u32)(*(ushort *)(iVar8 + iVar3 * 2) - 0x30) < (u32)10)) {
        iVar3 = 0;
        while (((iVar7 = *(int *)(param_1 + 0x10), iVar7 != iVar6 && (uVar4 = (uint)*(ushort *)(iVar8 + iVar7 * 2), 0x30 <= uVar4)) && (uVar4 <= 0x39))) {
            iVar3 = iVar3 * 10 + -0x30 + uVar4;
            if (0x10000 <= iVar3) {
                return 3;
            }
            *(int *)(param_1 + 0x10) = iVar7 + 1;
        }
        if (iVar3 == -1 || iVar7 == iVar6) {
            return 3;
        }
        sVar1 = *(short *)(iVar8 + iVar7 * 2);
        uVar2 = (undefined2)iVar3;
        if (sVar1 == 0x7d) {
            *(undefined2 *)(*param_2 + 10) = uVar2;
            *(undefined1 *)(*param_2 + 8) = 0xe;
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            return 0;
        }
        if (sVar1 != 0x2c) {
            return 3;
        }
        iVar7 = iVar7 + 1;
        *(int *)(param_1 + 0x10) = iVar7;
        if (iVar7 == iVar6) {
            return 3;
        }
        if ((u32)(*(ushort *)(iVar8 + iVar7 * 2) - 0x30) < (u32)10) {
            iVar5 = 0;
            for (;;) {
                u8 h0 = iVar8;
                if (iVar7 == iVar6 || !(uVar4 = (uint)*(ushort *)(h0 + iVar7 * 2), 0x30 <= uVar4) || uVar4 > 0x39) {
                    break;
                }
                iVar5 = Value1(iVar5, uVar4, 10, 0x30);
                if (!(0x10000 <= iVar5)) {
                    iVar7 = iVar7 + 1;
                    *(int *)(param_1 + 0x10) = iVar7;
                } else {
                    iVar5 = -1;
                    break;
                }
            }
        } else {
            iVar5 = -1;
        }
        if (iVar7 != iVar6) {
            if (!(iVar5 == -1)) {
                if (*(short *)(iVar8 + iVar7 * 2) == 0x7d) {
                    if (iVar3 == iVar5) {
                        s32 h2 = *param_2 + 10;
                        *(undefined2 *)(h2) = uVar2;
                        *(undefined1 *)(*param_2 + 8) = 0xe;
                        *(int *)(param_1_c + 0x10) = *(int *)(param_1_c + 0x10) + 1;
                        return 0;
                    }
                    if (iVar3 < iVar5) {
                        int * h1 = (int *)(param_1_c + 0x10);
                        *(undefined2 *)(*param_2 + 10) = uVar2;
                        *(short *)(*param_2 + 0xc) = (short)iVar5;
                        *(undefined1 *)(*param_2 + 8) = 0x10;
                        *(int *)(param_1_c + 0x10) = *h1 + 1;
                        return 0;
                    }
                }
            } else if (*(short *)(iVar8 + iVar7 * 2) == 0x7d) {
                *(undefined2 *)(*param_2 + 10) = uVar2;
                *(undefined1 *)(*param_2 + 8) = 0xf;
                *(int *)(param_1_c + 0x10) = *(int *)(param_1_c + 0x10) + 1;
                return 0;
            }
        }
        return 3;
    }
    return 3;
}

