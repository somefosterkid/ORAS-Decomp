//@flags: fpreg
//! DllBattle:0x00017010 sub_DllBattle_00017010
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000006D0(void);
extern "C" int sub_DllBattle_000006D8(void);
extern "C" int sub_DllBattle_000006E0(void);
extern "C" int sub_DllBattle_00075150(int *);
extern "C" void sub_DllBattle_000752C8(int *, undefined2 param_2, undefined4 param_3, uint param_4);
extern "C" void sub_DllBattle_0007B8AC(int param_1);
//! DllBattle:0x00017010 sub_DllBattle_00017010
static __forceinline int Step1(u8 *param_1, int iVar3, u32 &uVar7) {
    uVar7 = 0;
    do {
        iVar3 = *(int *)(param_1 + uVar7 * 4 + 0x828);
        if (iVar3 != 0) {
            *(byte *)(iVar3 + 0x9f) = *(byte *)(iVar3 + 0x9f) | 2;
        }
        uVar7 = uVar7 + 1;
    } while ((u32)((s32)uVar7) < (u32)((s32)4));
    return iVar3;
}
extern "C" undefined4 sub_DllBattle_00017010(u8 *param_1)
{
    undefined1 uVar1;
    int *piVar2;
    int iVar3;
    undefined4 *puVar4;
    code *pcVar5;
    int *piVar6;
    u32 uVar7;
    u8 uVar8;
    if ((*(byte *)(param_1 + 0x81c) & 1) == 0) {
        sub_DllBattle_000006D0();
        iVar3 = sub_DllBattle_000006D8();
        if (iVar3 == 0) {
            sub_DllBattle_000006D0();
            iVar3 = sub_DllBattle_000006E0();
            if (iVar3 == 0) {
                goto LAB_00017040;
            }
        }
        *(byte *)(param_1 + 0x81c) = *(byte *)(param_1 + 0x81c) | 1;
        iVar3 = Step1(param_1, iVar3, uVar7);
    } else if ((*(byte *)(param_1 + 0x81c) & 2) != 0) {
        return 1;
    }
LAB_00017040:
    piVar6 = *(int **)(param_1 + 0x820);
    uVar8 = 0;
    if (!(*(char *)((int)piVar6 + 0x11d) == '\x02')) {
        pcVar5 = (code *)*piVar6;
        if ((pcVar5 != (code *)0x0) || (((piVar6[1] & 1U) != 0 && (piVar6[1] != 0)))) {
            piVar2 = (int *)((int)piVar6 + (piVar6[1] >> 1));
            code * h0 = *(code **)((u8 *)pcVar5 + *piVar2);
            s32 h2 = (piVar6[1] & 1U) != 0;
            if (h2) {
                pcVar5 = h0;
            }
            iVar3 = (*pcVar5)(piVar2,piVar6 + 2);
            if (iVar3 == 0) {
                goto LAB_00017104;
            }
        }
        sub_DllBattle_000752C8(piVar6,9,piVar6[0x2c],8);
        *(undefined1 *)((int)piVar6 + 0x11d) = 2;
    } else {
        iVar3 = sub_DllBattle_00075150(piVar6);
        if (iVar3 != 0) {
            uVar8 = 1;
            puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x820) + 0xb0);
            *(undefined4 *)(param_1 + 2000) = *puVar4;
            s32 h4 = (int)puVar4 + 6;
            *(undefined1 *)(param_1 + 0x7d4) = *(undefined1 *)(puVar4 + 1);
            *(undefined1 *)(param_1 + 0x7d5) = *(undefined1 *)((int)puVar4 + 5);
            *(undefined1 *)(param_1 + 0x7d6) = *(undefined1 *)(h4);
            *(undefined1 *)(param_1 + 0x7d7) = *(undefined1 *)((int)puVar4 + 7);
        }
    }
LAB_00017104:
    uVar7 = 0;
    do {
        iVar3 = *(int *)(param_1 + uVar7 * 4 + 0x828);
        if ((iVar3 != 0) && (*(char *)(param_1 + uVar7 + 0x80) == '\0')) {
            piVar6 = (int *)(iVar3 + ((int)*(uint *)(iVar3 + 0x34) >> 1));
            if ((*(uint *)(iVar3 + 0x34) & 1) == 0) {
                pcVar5 = *(code **)(iVar3 + 0x30);
            } else {
                s16 h3 = (u16)*piVar6;
                pcVar5 = *(code **)(h3 + *(int *)(iVar3 + 0x30));
            }
            uVar1 = (*pcVar5)(piVar6);
            *(undefined1 *)(param_1 + uVar7 + 0x80) = uVar1;
        }
        uVar7 = uVar7 + 1;
    } while (uVar7 < 4);
    u8 *param_1_s = param_1;
    if (((((*(int *)(param_1 + 0x828) == 0) || (*(char *)(param_1 + 0x80) != '\0')) && ((*(int *)(param_1 + 0x82c) == 0 || (*(char *)(param_1 + 0x81) != '\0')))) && ((*(int *)(param_1 + 0x830) == 0 || (*(char *)(param_1_s + 0x82) != '\0')))) && ((*(int *)(param_1_s + 0x834) == 0 || (*(char *)(param_1_s + 0x83) != '\0')))) {
        uVar8 = 1;
        iVar3 = *(int *)(param_1_s + (uint)*(byte *)(param_1_s + 0x815) * 4 + 0x828);
        {
            undefined4 *at_9 = (undefined4 *)(param_1_s + 2000);
            *at_9 = *(undefined4 *)(iVar3 + 0x38);
        }
        undefined1 * h1 = (undefined1 *)(iVar3 + 0x3e);
        *(undefined1 *)(param_1_s + 0x7d4) = *(undefined1 *)(iVar3 + 0x3c);
        *(undefined1 *)(param_1_s + 0x7d5) = *(undefined1 *)(iVar3 + 0x3d);
        *(undefined1 *)(param_1_s + 0x7d6) = *h1;
        *(undefined1 *)(param_1_s + 0x7d7) = *(undefined1 *)(iVar3 + 0x3f);
    }
    sub_DllBattle_0007B8AC(*(undefined4 *)(param_1_s + 0x14));
    (**(code **)(**(int **)(param_1_s + 0x14) + 0x34))(*(int **)(param_1_s + 0x14));
    return uVar8;
}

