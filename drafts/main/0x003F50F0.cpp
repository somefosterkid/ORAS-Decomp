//! 0x003F50F0 sub_main_003F50F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(int param_1);
extern "C" uint sub_main_0011CA10(undefined4 param_1,undefined4 param_2);
extern "C" uint sub_main_0012BB4C(...);
extern "C" int * sub_main_0012BCA4(...);
extern "C" uint sub_main_0012FC3C(...);
extern "C" int *sub_main_0012FC88(...);
extern "C" undefined4 sub_main_00132374(...);
extern "C" s32 sub_main_00139DA4(int param_1);
extern "C" void sub_main_0036B194(...);
extern "C" int sub_main_0036ECC4(int param_1);
extern "C" void sub_main_0036ED10(...);
#include "RemovedCall.h"
extern "C" void sub_main_003F50F0(u8 *param_1)
{
    u8 *param_1_s = param_1;
    char cVar1;
    ushort uVar2;
    s32 iVar3;
    uint uVar4;
    int iVar5;
    int iVar5_c;
    {
        undefined4 uVar6;
        uint uVar7;
        int *piVar8;
        uint uVar9;
        uint *puVar10;
        ushort *puVar11;
        int *uVar12;
        uint uStack_38 [5];
        uVar9 = 0;
        while (uVar9 < *(uint *)(param_1 + 0xc)) {
            iVar3 = *(int *)(param_1 + 8);
            cVar1 = *(char *)((u16)iVar3 + uVar9 * 0x28 + 0x1c);
            s32 h4 = 0;
            if (cVar1 == '\x01') {
                uVar7 = (**(code **)**(undefined4 **)(param_1 + 0x10))();
                if (uVar7 != 0) {
                    uint uVar7_c = uVar7;
                    u8 * h3 = param_1_s + 8;
                    puVar10 = (uint *)(*(int *)(param_1 + 8) + uVar9 * 0x28);
                    puVar11 = *(ushort **)(*(int *)(h3) + uVar9 * 0x28 + 0x1C);
                    uStack_38[3] = (uint)puVar11[10];
                    uVar2 = *puVar11;
                    uStack_38[0] = sub_main_0011CA10(uVar7_c,uStack_38[3]);
                    piVar8 = (int *)sub_main_0012BCA4(0xc);
                    uVar4 = (**(code **)(*piVar8 + 0x2c))(piVar8);
                    uint h8 = (uint)uVar2;
                    if (uStack_38[0] <= uVar4) {
                        {
                            int * rc = (int *)sub_main_0012BCA4(0xc);
                            piVar8 = rc;
                        }
                        uStack_38[1] = (**(code **)(*piVar8 + 0x1c))(piVar8);
                        uStack_38[1] = -uStack_38[1];
                        uVar12 = sub_main_0012BCA4(0xc);
                        uVar4 = sub_main_0012BB4C(uVar12,uStack_38[0],uStack_38[1]);
                        puVar10[4] = uVar4;
                        int * r_ = sub_main_0012BCA4(0xc);
                        uVar12 = r_;
                        uStack_38[0] = 0x11;
                        uStack_38[1] = 0;
                        uStack_38[2] = 0;
                        sub_main_0036ED10(uVar7_c, uVar12, r_, puVar10[4]);
                        puVar10[8] = (uint)puVar11;
                        *puVar10 = h8;
                        *(undefined1 *)(puVar10 + 7) = 2;
                        puVar10[9] = uVar7_c;
                        *(undefined1 *)(puVar10 + 5) = 2;
                    }
                }
            } else if (cVar1 == '\x02') {
                iVar3 = iVar3 + uVar9 * 0x28;
                uVar12 = *(int * *)(param_1_s + 4);
                u32 h5 = sub_main_0036ECC4(*(undefined4 *)(iVar3 + 0x24));
                iVar5 = h5;
                iVar5_c = iVar5;
                if (iVar5_c == 0) {
                    s32 h2 = sub_main_00132374(*(undefined4 *)(iVar3 + 0x10));
                    uVar6 = h2;
                    uVar7 = sub_main_0012BB4C(uVar12,uVar6,0x80);
                    sub_main_0036B194(*(undefined4 *)(iVar3 + 0x10),uVar7,0);
                    s32 r_ = sub_main_00139DA4(*(undefined4 *)(iVar3 + 0x10));
                    *(uint *)(iVar3 + 0x10) = uVar7;
                    uStack_38[0] = uVar7;
                    uint *uStack_38_at = uStack_38;
                    uVar7 = sub_main_0012FC3C(uStack_38_at, r_);
                    if (uVar7 < 2) {
                        *(undefined4 *)(iVar3 + 0xc) = 0;
                    } else {
                        uVar12 = sub_main_0012FC88(uStack_38_at,1);
                        s32 h1 = iVar3 + 0xc;
                        *(int * *)(h1) = uVar12;
                    }
                    uVar7 = sub_main_0012FC3C(uStack_38_at);
                    if (!(uVar7 < 3)) {
                        uVar12 = sub_main_0012FC88(uStack_38_at,2);
                        *(int * *)(iVar3 + 4) = uVar12;
                    } else {
                        *(undefined4 *)(iVar3 + 4) = 0;
                    }
                    uVar12 = sub_main_0012FC88(uStack_38_at,0);
                    *(int * *)(iVar3 + 8) = uVar12;
                    *(undefined1 *)(iVar3 + 0x14) = 3;
                    s32 h0 = iVar3 + 0x24;
                    s32 h7 = iVar3;
                    *(undefined4 *)(h7 + 0x18) = *(undefined4 *)(h7 + 0x20);
                    *(undefined1 *)(iVar3 + 0x1c) = 0;
                    *(undefined4 *)(iVar3 + 0x20) = 0;
                    *(undefined4 *)(h0) = 0;
                    piVar8 = *(int **)(param_1_s + 0x10);
                    if (piVar8 != (int *)0x0) {
                        (**(code **)(*piVar8 + 8))(piVar8,iVar3);
                        u8 * arg1_0 = param_1_s;
                        sub_removed(arg1_0);
                    }
                }
            } else if ((cVar1 == '\x04') && (iVar3 = iVar3 + uVar9 * 0x28, *(int *)(iVar3 + 0x10) != 0)) {
                piVar8 = *(int **)(param_1_s + 0x10);
                if (piVar8 != (int *)0x0) {
                    (**(code **)(*piVar8 + 4))(piVar8,iVar3);
                }
                _ZdlPv(*(undefined4 *)(iVar3 + 0x10));
                {
                    undefined4 *at_10 = (undefined4 *)(iVar3 + 0x10);
                    *at_10 = 0;
                }
                *(undefined1 *)(iVar3 + 0x14) = 0;
                s32 h6 = iVar3 + 0x1c;
                *(undefined4 *)(iVar3 + 0x18) = h4;
                *(undefined1 *)(h6) = h4;
                *(undefined4 *)(iVar3 + 0x20) = h4;
                *(undefined4 *)(iVar3 + 0x24) = h4;
            }
            uVar9 = uVar9 + 1;
        }
    }
    return;
}

