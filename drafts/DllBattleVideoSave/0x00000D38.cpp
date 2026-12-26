//! DllBattleVideoSave:0x00000D38 sub_DllBattleVideoSave_00000D38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoSave_00000310(int, int, int);
extern undefined4 * data_DllBattleVideoSave_00003000;
static __forceinline bool Op1(const s32 &a, const s32 &b) { return a != b; }
static __forceinline undefined4 Step1(s32 iVar4, undefined4 uVar5, u8 &uVar6) {
    if (iVar4 != 0) {
        uVar5 = data_DllBattleVideoSave_00003000[0x16];
        uVar6 = data_DllBattleVideoSave_00003000[0x17];
    } else {
        uVar5 = data_DllBattleVideoSave_00003000[0x1a];
        uVar6 = data_DllBattleVideoSave_00003000[0x1b];
    }
    return uVar5;
}
extern "C" void sub_DllBattleVideoSave_00000D38(u8 *param_1) {
    unsigned char cVar1;
    undefined4 *puVar2;
    unsigned char *pcVar3;
    s32 iVar4;
    undefined4 uVar5;
    u8 uVar6;
    unsigned char *pcVar3_in;
    puVar2 = data_DllBattleVideoSave_00003000;
    pcVar3 = *(unsigned char **)(param_1 + 0x3c);
    cVar1 = *pcVar3;
    if (cVar1 == '\0') {
        if (pcVar3[2] != '\0') {
            if (pcVar3[1] == '\0') {
                uVar5 = data_DllBattleVideoSave_00003000[5];
                *(undefined4 *)(param_1 + 0x40) = data_DllBattleVideoSave_00003000[4];
                *(undefined4 *)(param_1 + 0x44) = uVar5;
                if (*(int *)(param_1 + 100) != 0) {
                    uVar5 = puVar2[7];
                    *(undefined4 *)(param_1 + 0x48) = puVar2[6];
                    *(undefined4 *)(param_1 + 0x4c) = uVar5;
                    goto LAB_00000de0;
                }
                uVar5 = puVar2[8];
                uVar6 = puVar2[9];
            } else {
                uVar5 = data_DllBattleVideoSave_00003000[1];
                *(undefined4 *)(param_1 + 0x40) = *data_DllBattleVideoSave_00003000;
                *(undefined4 *)(param_1 + 0x44) = uVar5;
                uVar5 = puVar2[2];
                uVar6 = puVar2[3];
            }
        } else if (*(int *)(param_1 + 100) == 0) {
            uVar5 = puVar2[0xf];
            *(undefined4 *)(param_1 + 0x40) = puVar2[0xe];
            *(undefined4 *)(param_1 + 0x44) = uVar5;
            uVar5 = puVar2[0x10];
            uVar6 = puVar2[0x11];
        } else {
            uVar5 = data_DllBattleVideoSave_00003000[0xb];
            *(undefined4 *)(param_1 + 0x40) = data_DllBattleVideoSave_00003000[10];
            *(undefined4 *)(param_1 + 0x44) = uVar5;
            uVar5 = puVar2[0xc];
            uVar6 = puVar2[0xd];
        }
    } else if (cVar1 == '\x01') {
        if (*(unsigned char *)(*(int *)(param_1 + 0x3c) + 2) == '\0') {
            uVar5 = puVar2[0xf];
            *(undefined4 *)(param_1 + 0x40) = puVar2[0xe];
            *(undefined4 *)(param_1 + 0x44) = uVar5;
            uVar5 = puVar2[0x10];
            uVar6 = puVar2[0x11];
        } else {
            uVar5 = puVar2[0x13];
            *(undefined4 *)(param_1 + 0x40) = puVar2[0x12];
            *(undefined4 *)(param_1 + 0x44) = uVar5;
            uVar5 = puVar2[0x14];
            uVar6 = puVar2[0x15];
        }
    } else if (cVar1 != '\x02') {
        sub_DllBattleVideoSave_00000310(0, 0, 0);
        if (*(unsigned char *)(*(int *)(param_1 + 0x3c) + 2) == '\0') {
            uVar5 = puVar2[0xf];
            *(undefined4 *)(param_1 + 0x40) = puVar2[0xe];
            *(undefined4 *)(param_1 + 0x44) = uVar5;
            uVar5 = puVar2[0x10];
            uVar6 = puVar2[0x11];
        } else {
            uVar5 = puVar2[0x13];
            *(undefined4 *)(param_1 + 0x40) = puVar2[0x12];
            *(undefined4 *)(param_1 + 0x44) = uVar5;
            uVar5 = puVar2[0x14];
            uVar6 = puVar2[0x15];
        }
    } else {
        iVar4 = *(int *)(param_1 + 100);
        pcVar3_in = pcVar3;
        if (pcVar3_in[2] != '\0') {
            uVar5 = Step1(iVar4, uVar5, uVar6);
            *(undefined4 *)(param_1 + 0x40) = uVar5;
            *(undefined4 *)(param_1 + 0x44) = uVar6;
            if (iVar4 != 0) {
                uVar5 = puVar2[0x18];
                uVar6 = puVar2[0x19];
            } else {
                uVar5 = puVar2[0x14];
                uVar6 = puVar2[0x15];
            }
        } else if (!(Op1(iVar4, 0))) {
            uVar5 = puVar2[0xf];
            *(undefined4 *)(param_1 + 0x40) = puVar2[0xe];
            *(undefined4 *)(param_1 + 0x44) = uVar5;
            uVar5 = puVar2[0x10];
            uVar6 = puVar2[0x11];
        } else {
            uVar5 = data_DllBattleVideoSave_00003000[0xb];
            *(undefined4 *)(param_1 + 0x40) = data_DllBattleVideoSave_00003000[10];
            *(undefined4 *)(param_1 + 0x44) = uVar5;
            uVar5 = puVar2[0xc];
            uVar6 = puVar2[0xd];
        }
    }
    *(undefined4 *)(param_1 + 0x48) = uVar5;
    *(undefined4 *)(param_1 + 0x4c) = uVar6;
LAB_00000de0:
    { int c105_0 = *(int *)(param_1 + 0x38); *(undefined1 *)(c105_0 + 0x78) = 1; }
    return;
}

