//@flags: fpreg
//! DllBattle:0x0008AC28 sub_DllBattle_0008AC28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000001E8(int, int);
extern "C" int sub_DllBattle_00000228(...);
extern "C" int sub_DllBattle_00000430(int, int, int);
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00000670(int, int);
extern "C" undefined4 sub_DllBattle_00000DC0(int, int);
extern "C" undefined4 sub_DllBattle_00000DD0(int, int, int);
extern "C" undefined4 sub_DllBattle_00001C70(...);
extern "C" int sub_DllBattle_00001CF8(int, int, int, int);
extern "C" int sub_DllBattle_00001D00(int *, uint);
extern "C" int sub_DllBattle_00001D08(int, f32);
extern "C" int sub_DllBattle_0005D248(int, int, int, undefined4 *);
extern "C" int sub_DllBattle_000D0858(void);
extern int data_000E37C0;
//! DllBattle:0x0008AC28 sub_DllBattle_0008AC28
extern "C" void sub_DllBattle_0008AC28(undefined4 param_1, u8 *param_2, u8 *param_3)
{
    u8*param_2_c2 = param_2;
    int iVar2;
    int iVar1;
    undefined4 uVar3;
    int iVar4;
    uint uVar5;
    uint uVar6;
    int iVar7;
    int iVar8;
    undefined4 uVar9;
    undefined4 uVar10;
    uint uVar11;
    int iVar12;
    undefined4 uVar13;
    undefined4 uStack_44;
    undefined4 uStack_40;
    int iStack_3c;
    int iStack_38;
    u8 aiStack_34 [4];
    iVar7 = *(int *)(param_3 + 0xc);
    sub_DllBattle_00000578(param_1,&uStack_44,1);
    sub_DllBattle_00000578(param_1,&iStack_38,1);
    sub_DllBattle_00000578(param_1,aiStack_34,1);
    u8 *param_2_c = param_2_c2;
    uVar9 = *(undefined4 *)(param_2_c + 0x20);
    iVar1 = sub_DllBattle_0005D248(*(undefined4 *)(param_2_c + 0x1a0),0x20,uStack_44,&uStack_40);
    iStack_3c = iVar1;
    if (iVar1 == 0) {
        int r_ = sub_DllBattle_00000DC0(*(undefined4 *)(param_2_c + 0xd8),uStack_44);
        uStack_40 = r_;
        iVar1 = sub_DllBattle_00000670(uVar9,uStack_40);
        uStack_40 = sub_DllBattle_00000DD0(r_, uStack_44, iVar1);
    }
    param_2_c = param_2_c + iVar7 * 4;
    iVar7 = 0;
    iVar12 = *(int *)(param_2_c + 0x328);
    if (0 < iVar12) {
        // two literal-pool floats (values not verifiable from the listing)
        f32 fStore = 0.0123f;
        f32 fArg = 0.9876f;
        do {
            uVar9 = uStack_40;
            iVar8 = *(int *)(*(int *)(param_2_c + 0x350) + iVar7 * 4);
            iVar2 = *(int *)(iVar8 + 0xb8);
            uVar13 = *(undefined4 *)(iVar2 + 0x1c);
            uVar10 = (!(*(char *)(iVar8 + 0x138) == '\0')) ? *(undefined4 *)(iVar2 + 0x2c) : *(undefined4 *)(iVar2 + 0x20);
            int * h0 = (int *)(iVar8 + 0x128);
            if (*h0 != 0) {
                sub_DllBattle_00000228(*h0);
                *(undefined4 *)(iVar8 + 0x128) = 0;
            }
            if (*(int **)(iVar8 + 300) != (int *)0x0) {
                (**(code **)(**(int **)(iVar8 + 300) + 4))(*(int **)(iVar8 + 300));
                *(undefined4 *)(iVar8 + 300) = 0;
            }
            int r_ = sub_DllBattle_00000670(uVar10,uVar9);
            uVar3 = r_;
            *(undefined4 *)(iVar8 + 0x128) = uVar3;
            iVar2 = 0;
            sub_DllBattle_00000430(uVar3, r_, uVar9);
            if ((iVar4 = sub_DllBattle_000001E8(0x1a8,uVar13)) != 0) {
                iVar2 = sub_DllBattle_000D0858();
            }
            *(int *)(iVar8 + 300) = iVar2;
            sub_DllBattle_00001CF8(iVar2, *(undefined4 *)(iVar8 + 0x128), uVar10, 0);
            uVar11 = (uint)*(byte *)(iVar2 + 0x26);
            if (uVar11 != 0) {
                {
                    undefined4 rc = sub_DllBattle_00001C70(uVar11 << 2,uVar10);
                    uVar9 = rc;
                }
                *(undefined4 *)(iVar2 + 0x174) = uVar9;
                sub_DllBattle_00001D00(&data_000E37C0,uVar11);
                if ((int)uVar11 > 0) {
                    uVar5 = uVar11 & 1;
                    uVar6 = 0;
                    if (uVar5 == 1) {
                        **(undefined4 **)(iVar2 + 0x174) = 0;
                        uVar6 = 1;
                    }
                    if ((s32)uVar5 < (s32)uVar11) {
                        do {
                            *(undefined4 *)(*(int *)(iVar2 + 0x174) + uVar6 * 4) = 0;
                            uVar6 = uVar6 + 1;
                            *(undefined4 *)(*(int *)(iVar2 + 0x174) + uVar6 * 4) = 0;
                            uVar6 = uVar6 + 1;
                            uVar5 = uVar5 + 2;
                        } while ((int)uVar5 < (int)uVar11);
                    }
                }
            }
            {
                int c88_0 = *(int *)(iVar8 + 300);
                *(uint *)(c88_0 + 0x140) = *(uint *)(*(int *)(iVar8 + 300) + 0x140) | 0x10;
            }
            *(f32 *)(*(int *)(iVar8 + 300) + 0x128) = fStore;
            *(undefined1 *)(iVar8 + 0x4c) = 1;
            if (iStack_38 != -1) {
                *(bool *)(iVar8 + 0x130) = *(undefined4 *)aiStack_34 != 0;
                (**(code **)(**(int **)(iVar8 + 300) + 0x18))(*(int **)(iVar8 + 300),iStack_38 + 2);
                sub_DllBattle_00001D08(*(int *)(iVar8 + 300), fArg);
                *(f32 *)(*(int *)(iVar8 + 300) + 0x128) = fStore;
            }
            iVar7 = iVar7 + 1;
        } while (iVar7 < iVar12);
    }
    if (iStack_3c == 0) {
        sub_DllBattle_00000228(iVar1);
    }
    return;
}
