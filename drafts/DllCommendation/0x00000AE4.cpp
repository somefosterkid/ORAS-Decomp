//! DllCommendation:0x00000AE4 sub_DllCommendation_00000AE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllCommendation_000001F0(...);
extern "C" int sub_DllCommendation_000001F8(...);
extern "C" int sub_DllCommendation_000002A0(...);
extern "C" int sub_DllCommendation_000002A8(...);
extern "C" int sub_DllCommendation_000002B0(...);
extern "C" int sub_DllCommendation_000002B8(...);
extern "C" int sub_DllCommendation_000002C0(...);
extern "C" int sub_DllCommendation_000002C8(...);
extern "C" int sub_DllCommendation_000002D0(...);
extern "C" int sub_DllCommendation_000002D8(...);
extern "C" int sub_DllCommendation_000002E0(...);
extern "C" int sub_DllCommendation_000002E8(...);
extern "C" int sub_DllCommendation_000002F0(...);
extern int data_DllCommendation_00002018;
extern int data_DllCommendation_00002090;
//! DllCommendation:0x00000AE4 sub_DllCommendation_00000AE4
extern "C" void sub_DllCommendation_00000AE4(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5, s16 param_6,u8 param_7,undefined4 param_8,int param_9,uint param_10)
{
    s32 h2;
    undefined4 param_3_c = param_3;
    uint param_10_c = param_10;
    int iVar1;
    uint uVar2;
    int iVar3;
    uint uVar4;
    undefined4 *puVar5;
    int iVar6;
    uint auStack_50 [2];
    int auStack_48 [9];
    u8 *iStack_34;
    undefined4 uStack_2c;
    iVar6 = data_DllCommendation_00002090;
    *(byte *)(param_1 + 0x89) = (char)param_2;
    auStack_50[0] = 1;
    iStack_34 = param_1;
    auStack_48[7] = param_3;
    auStack_48[8] = param_4;
    undefined4 held1 = *(undefined4 *)(param_1 + 0x5c);
    sub_DllCommendation_000001F8 (held1,0,*(undefined4 *)(iVar6 + param_2 * 0x14),1);
    iVar1 = sub_DllCommendation_000002A0(auStack_48[7]);
    auStack_50[0] = 1;
    if (!(iVar1 != 0)) {
        sub_DllCommendation_000001F8(*(undefined4 *)(param_1 + 0x5c),1,0,1);
    } else {
        sub_DllCommendation_000001F8(*(undefined4 *)(param_1 + 0x5c),1,1,1);
    }
    iVar1 = data_DllCommendation_00002090;
    iVar3 = 0;
    do {
        sub_DllCommendation_000002A8 (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar1 + iVar3 * 0x18), 0);
        iVar3 = iVar3 + 1;
    } while (iVar3 < 5);
    uVar4 = 0;
    iVar6 = iVar6 + param_2 * 0x14;
    do {
        uVar2 = *(uint *)(iVar6 + uVar4 * 4 + 0xc);
        int h1 = param_5;
        if (uVar2 < 5) {
            puVar5 = (undefined4 *)(iVar1 + uVar2 * 0x18);
            sub_DllCommendation_000002A8(*(undefined4 *)(param_1 + 0x5c),0,*puVar5,1);
            iVar3 = *(int *)(iVar6 + 4);
            if (!(iVar3 != 0xe)) {
                if (!(h1 != 0)) {
                    iVar3 = sub_DllCommendation_000002C8(auStack_48[8],*(undefined4 *)(param_1 + 0x9c),auStack_50) ;
                    u8 * param_1_in = param_1;
                    if (iVar3 == 0) {
                        goto LAB_00000c8c;
                    }
                    *(short *)(param_1_in + 0x98) = (short)iVar3;
                    sub_DllCommendation_000002B8 (*(undefined4 *)(param_1_in + 0x5c),0,*(undefined4 *)(param_1_in + 0x9c), ((u8 *)auStack_50)[0]);
                    int iVar6_in = iVar6;
                    undefined4 * puVar5_in = puVar5;
                    sub_DllCommendation_000002C0 (*(undefined4 *)(param_1_in + 0x5c),0,puVar5_in[3],*(undefined4 *)(iVar6_in + 4));
                } else {
                    iVar3 = 0;
                    if (param_7 != 0) {
                        iVar3 = param_6;
                    }
                    if (param_7 == 0 || iVar3 == 0) {
LAB_00000c8c:
                        sub_DllCommendation_000001F0(0,0, 0);
                        iVar3 = *(int *)(iVar6 + 4);
                        goto LAB_00000ca0;
                    }
                    sub_DllCommendation_000002B0(*(undefined4 *)(param_1 + 0x9c),&param_7);
                    *(short *)(param_1 + 0x98) = (short)param_6;
                    sub_DllCommendation_000002B8 (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(param_1 + 0x9c),param_8);
                    sub_DllCommendation_000002C0 (*(undefined4 *)(param_1 + 0x5c),0,puVar5[3],*(undefined4 *)(iVar6 + 4));
                }
            } else {
LAB_00000ca0:
                sub_DllCommendation_000002D0(param_1,0,puVar5[3],iVar3);
            }
            sub_DllCommendation_000002D0(param_1,0,puVar5[1], 0);
            if (!(param_5 == 0)) {
                undefined4 * h4 = puVar5;
                if (param_9 == 0) {
                    s32 h0 = 0;
                    sub_DllCommendation_000001F0(0, h0, 0);
                    sub_DllCommendation_000002D0(param_1,0,puVar5[2],1);
                } else {
                    sub_DllCommendation_000002D8 (auStack_48,param_9,*(undefined4 *)(*(int *)(param_1 + 0x90) + 4));
                    if (2 < param_10_c) {
                        h2 = 0;
                        sub_DllCommendation_000001F0(h2,(u16)h2, h2);
                    }
                    auStack_50[0] = 0;
                    sub_DllCommendation_000002E0(*(undefined4 *)(param_1 + 0x5c),0,auStack_48,param_10);
                    sub_DllCommendation_000002C0(*(undefined4 *)(param_1 + 0x5c),0,h4[2],1);
                    sub_DllCommendation_000002E8(auStack_48);
                }
            } else {
                sub_DllCommendation_000002F0(*(undefined4 *)(param_1 + 0x5c),0,uStack_2c);
                sub_DllCommendation_000002C0(*(undefined4 *)(param_1 + 0x5c),0,puVar5[2],1);
            }
            sub_DllCommendation_000002D0(param_1,0,puVar5[4],2);
            sub_DllCommendation_000002D0(param_1,0,puVar5[5],3);
        }
        uVar4 = uVar4 + 1;
        if (2 <= uVar4) {
            return;
        }
    } while (true);
}

