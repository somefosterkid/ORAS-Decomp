//@flags: fpreg
//! DllUSAreaFriendShip:0x0000255C sub_DllUSAreaFriendShip_0000255C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllUSAreaFriendShip_00000DCC();
extern "C" int sub_DllUSAreaFriendShip_00000180(...);
extern "C" undefined4 sub_DllUSAreaFriendShip_00000188(...);
extern "C" int sub_DllUSAreaFriendShip_00000190(...);
extern "C" undefined4 sub_DllUSAreaFriendShip_00000198(...);
extern "C" int sub_DllUSAreaFriendShip_000001A0(...);
extern "C" int sub_DllUSAreaFriendShip_000001A8(...);
extern "C" int sub_DllUSAreaFriendShip_000001B0(...);
extern "C" int sub_DllUSAreaFriendShip_000001B8(...);
extern "C" int sub_DllUSAreaFriendShip_000001C0(...);
extern "C" int sub_DllUSAreaFriendShip_000001C8(...);
extern "C" undefined4 sub_DllUSAreaFriendShip_00001E98(int param_1,int param_2);
static __forceinline undefined4 Call1(u32 a1, int a0) { return sub_DllUSAreaFriendShip_00000198(a0, a1); }
extern "C" void sub_DllUSAreaFriendShip_0000255C(int param_1, undefined4 param_2, undefined4 param_3, undefined4 uStack_28, undefined4 *param_5, byte *param_6)
{
    uint uStack_5c_in_2;
    undefined4 param_4;
    int iVar1;
    int iVar3;
    int iVar4;
    int *piVar5;
    int iVar7;
    uint uVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    bool bVar12;
    uint uStack_5c;
    undefined4 uStack_50[4];
    bVar12 = *(int *)(param_1 + 0xc) != 0;
    iVar1 = 0;
    if (bVar12) {
        iVar1 = param_5[4];
    }
    if (bVar12 && iVar1 != 0) {
        iVar7 = param_5[1];
        iVar1 = sub_DllUSAreaFriendShip_00000180 (iVar7 * 0x38,*(undefined4 *)(*(int *)(param_1 + 8) + 4));
        if (iVar1 != 0) {
            iVar1 = sub_DllUSAreaFriendShip_00000188(iVar1,((int)&sub_DllUSAreaFriendShip_00000DCC),0x38,iVar7);
        }
        *(undefined4 *)(param_1 + 4) = iVar1;
        iVar1 = sub_DllUSAreaFriendShip_00000190(*(undefined4 *)(param_1 + 8));
        uStack_5c = 0;
        if (0 < (int)param_5[1]) {
            do {
                if ((*param_6 >> ((int)uStack_5c % 7) & 1) != 0) {
                    uStack_5c_in_2 = uStack_5c;
                    iVar7 = sub_DllUSAreaFriendShip_000001A0 (*(undefined4 *)(param_1 + 0xc), *(undefined4 *)(param_5[4] + uStack_5c_in_2 * 0x1c));
                    if (iVar7 != 0) {
                        iVar3 = *(int *)(iVar1 + 0x36bc);
                        if (sub_DllUSAreaFriendShip_000001A8 (iVar7,param_3,uStack_28, *(undefined4 *)(iVar3 + 0x2ea8),1) == 0) {
                            sub_DllUSAreaFriendShip_000001B0(iVar7);
                        }
                    }
                    iVar7 = uStack_5c_in_2 * 0x1c + 4;
                    uVar8 = 0;
                    if (uVar8 < *(uint *)(param_5[4] + iVar7)) {
                        iVar3 = uStack_5c_in_2 * 0x1c + 0xc;
                        iVar10 = uStack_5c_in_2 * 0x1c + 0x14;
                        iVar9 = uStack_5c_in_2 * 0x1c + 0x18;
                        iVar10 = uStack_5c_in_2 * 0x1c + 0x14;
                        undefined4 * param_5_in = param_5;
                        int iVar9_in = iVar9;
                        iVar11 = uStack_5c_in_2 * 0x1c + 0x10;
                        do {
                            if (*(int *)(param_5_in[4] + iVar3) != 0) {
                                param_4 = sub_DllUSAreaFriendShip_00001E98 (param_1,*(undefined1 *) (*(int *)(param_5_in[4] + iVar3) + uVar8 * 0x10));
                                *(undefined4 *)(*(int *)(param_1 + 4) + uStack_5c_in_2 * 0x38 + uVar8 * 4 + 4) = param_4;
                                sub_DllUSAreaFriendShip_000001B8 (*(undefined4 *)(param_1 + 0xc),uStack_28,param_3, *(undefined1 *)(*(int *)(param_5_in[4] + iVar3) + uVar8 * 0x10 + 1),param_4);
                            }
                            iVar4 = *(int *)(param_5_in[4] + iVar11);
                            if (iVar4 != 0) {
                                param_4 = sub_DllUSAreaFriendShip_00001E98 (param_1,*(undefined1 *)(iVar4 + uVar8 * 0x10));
                                *(undefined4 *)(*(int *)(param_1 + 4) + uStack_5c_in_2 * 0x38 + uVar8 * 4 + 0x10) = param_4 ;
                                sub_DllUSAreaFriendShip_000001B8 (*(undefined4 *)(param_1 + 0xc),uStack_28,param_3, *(undefined1 *)(*(int *)(param_5_in[4] + iVar11) + uVar8 * 0x10 + 1),param_4);
                            }
                            iVar4 = *(int *)(param_5_in[4] + iVar10);
                            if (iVar4 != 0) {
                                param_4 = sub_DllUSAreaFriendShip_00001E98 (param_1,*(undefined1 *)(iVar4 + uVar8 * 0x10));
                                *(undefined4 *)(*(int *)(param_1 + 4) + uStack_5c_in_2 * 0x38 + uVar8 * 4 + 0x1c) = param_4 ;
                                sub_DllUSAreaFriendShip_000001B8 (*(undefined4 *)(param_1 + 0xc),uStack_28,param_3, *(undefined1 *)(*(int *)(param_5_in[4] + iVar10) + uVar8 * 0x10 + 1),param_4);
                            }
                            iVar4 = *(int *)(param_5_in[4] + iVar9_in);
                            if (iVar4 != 0) {
                                param_4 = sub_DllUSAreaFriendShip_00001E98 (param_1,*(undefined1 *)(iVar4 + uVar8 * 0x10));
                                *(undefined4 *)(*(int *)(param_1 + 4) + uStack_5c_in_2 * 0x38 + uVar8 * 4 + 0x28) = param_4 ;
                                sub_DllUSAreaFriendShip_000001B8 (*(undefined4 *)(param_1 + 0xc),uStack_28,param_3, *(undefined1 *)(*(int *)(param_5_in[4] + iVar9_in) + uVar8 * 0x10 + 1),param_4);
                            }
                            uVar8 = uVar8 + 1;
                        } while (uVar8 < *(uint *)(param_5_in[4] + iVar7));
                    }
                    uStack_50[0] = 0;
                    uStack_50[1] = 1;
                    uStack_50[2] = 4;
                    uStack_50[3] = 0;
                    uStack_50[0] = *(undefined4 *)(param_5[4] + iVar7);
                    sub_DllUSAreaFriendShip_000001C0 (*(undefined4 *)(param_1 + 0xc),uStack_28,param_3, *(undefined4 *)(param_5[4] + uStack_5c_in_2 * 0x1c), *(int *)(param_1 + 4) + uStack_5c_in_2 * 0x38, *(undefined4 *)(*(int *)(param_1 + 4) + uStack_5c_in_2 * 0x38 + 4),&uStack_50[0]);
                    for (uVar8 = 0; uVar8 < *(uint *)(param_5[4] + iVar7); uVar8 = uVar8 + 1) {
                        uint uStack_5c_in = uStack_5c_in_2;
                        uint uVar8_in = uVar8;
                        s32 val = 4;
                        int param_1_in_3 = param_1;
                        (**(code **)(**(int **)(*(int *)(param_1_in_3 + val) + uStack_5c_in * 0x38) + 0x108))(*(int **)(*(int *)(param_1_in_3 + 4) + uStack_5c_in * 0x38),uStack_28,*(undefined4 *)(*(int *)(param_1_in_3 + 4) + uStack_5c_in * 0x38 + (uVar8_in * 4 + 4)),0,uVar8_in,0xfffffffe,0);
                        piVar5 = *(int **)(*(int *)(param_1 + 4) + uStack_5c_in * 0x38);
                        (**(int (**)(int *, uint, f32))(*piVar5 + 0xd4))(piVar5,uVar8_in, 1.0f);
                        piVar5 = *(int **)(*(int *)(param_1 + 4) + uStack_5c_in * 0x38);
                        f32 fVar2 = (f32)(u32)Call1((u32)(**(f32 (**)(int *, int))(*piVar5 + 0xe8))(piVar5,0), param_1 + 0x30);
                        piVar5 = *(int **)(*(int *)(param_1 + 4) + uStack_5c_in * 0x38);
                        (**(void (**)(int *, uint, f32))(*piVar5 + 0xcc))(piVar5,uVar8_in,fVar2);
                        piVar5 = *(int **)(*(int *)(param_1 + 4) + uStack_5c_in * 0x38);
                        (**(code **)(*piVar5 + 0x100))(piVar5,1,uVar8_in);
                    }
                    int param_1_in_2 = param_1;
                    sub_DllUSAreaFriendShip_000001C8 (*(undefined4 *)(*(int *)(param_1_in_2 + 4) + uStack_5c_in_2 * 0x38),param_5 + 5);
                    int param_1_in = param_1;
                    piVar5 = *(int **)(*(int *)(param_1_in + 4) + uStack_5c_in_2 * 0x38);
                    (**(code **)(*piVar5 + 0x48))(piVar5,1);
                    *(undefined4 *)(*(int *)(param_1_in + 4) + uStack_5c_in_2 * 0x38 + 0x34) = *(undefined4 *)(param_5[4] + iVar7);
                }
                uStack_5c = uStack_5c + 1;
            } while ((int)uStack_5c < (int)param_5[1]);
        }
        *(undefined4 *)(param_1 + 0x14) = uStack_28;
        {
            char *at_7 = (char *)(param_1 + 0x42);
            *at_7 = (char)*param_5;
        }
        *(undefined4 **)(param_1 + 0x1c) = param_5;
        *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
    }
    return;
}

