//! DllField:0x000AA740 sub_DllField_000AA740
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(int, int, int);
extern "C" int sub_DllField_00001030(int, int, int, int, int, int);
extern "C" int sub_DllField_00002F08(int, int, int);
extern "C" int sub_DllField_00003078(int, int, int);
extern "C" int sub_DllField_00003E18(...);
extern "C" void sub_DllField_00073D18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5);
static inline void Part_sub_DllField_000AA740(int param_1, int param_2_l) {
    u16 sVar2;
    undefined4 uVar4;
    undefined4 uVar6;
    int param_1_l = param_1;
    uVar6 = *(undefined4 *)(*(int *)(((int) (param_2_l + 0x10))) + 0xd0);
    sub_DllField_00073D18(param_1_l,uVar6,0,param_2_l + 0x10,*(undefined1 *)(param_2_l + 0x2d));
    {
        undefined4 sb0_in = ((undefined4) (param_1_l + 0x30));
        s32 val = 4;
        sub_DllField_00001030(uVar6,1,*(undefined2 *)(sb0_in + 0x0),val,0,1);
        int iVar5 = *(int *)(param_1_l + 0x104);
        undefined2 uVar1 = *(undefined2 *)(sb0_in + 0x2);
        int iVar3 = *(int *)(((int) (param_2_l + 0x10)));
        uVar1 = *(undefined2 *)(sb0_in + 0x2);
        if (iVar5 == 0) {
            iVar5 = *(int *)(iVar3 + 0xd4);
            uVar4 = *(undefined4 *)(iVar3 + 0xd0);
            iVar5 = *(int *)(iVar3 + 0xd4);
        } else {
            uVar4 = *(undefined4 *)(iVar3 + 0xd0);
        }
        sub_DllField_00003E18(uVar4,iVar5);
        int param_1_in = param_1_l;
        sub_DllField_00003078(uVar6,2,uVar1);
        sub_DllField_00003E18 (*(undefined4 *)(*(int *)(param_1_in + 0x10) + 0xd0), *(undefined4 *)(*(int *)(param_1_in + 0x10) + 0xd4));
        iVar5 = *(int *)(param_1_in + 0x104);
        iVar3 = *(int *)(param_1_in + 0x10);
        uVar1 = *(undefined2 *)(sb0_in + 0x4);
        if (iVar5 == 0) {
            iVar5 = *(int *)(iVar3 + 0xd4);
            uVar4 = *(undefined4 *)(iVar3 + 0xd0);
            iVar5 = *(int *)(iVar3 + 0xd4);
        } else {
            uVar4 = *(undefined4 *)(iVar3 + 0xd0);
        }
        int r_ = sub_DllField_00003E18(uVar4,iVar5);
        sub_DllField_00002F08(uVar6, r_, uVar1);
        {
            int c40_0 = *(int *)(param_1_in + 0x10);
            int c40_1 = *(int *)(param_1_in + 0x10);
            sub_DllField_00003E18 (*(undefined4 *)(c40_0 + 0xd0), *(undefined4 *)(c40_1 + 0xd4));
        }
        sVar2 = *(short *)(sb0_in + 0x2);
    }
    if ((((sVar2 == 0x48 || sVar2 == 0x47) || (sVar2 == 0xbc || sVar2 == 0xd3)) || (sVar2 == 0xd2 || sVar2 == 0xdf)) || (sVar2 == 0xc1 || sVar2 == 8)) {
        uVar6 = 0x71;
        if ((undefined4 *)(param_1_l + 0x6c) > ((undefined4 *)(param_1_l + 0xe8))) {
            sub_DllField_00000330(0, 0, 0);
            return;
        }
    } else {
        uVar6 = 0x70;
        if ((undefined4 *)(param_1_l + 0x6c) > ((undefined4 *)(param_1_l + 0xe8))) {
            sub_DllField_00000330(0, 0, 0);
            return;
        }
    }
    *(undefined4 *)(param_1_l + 0x6c) = uVar6;
}
//! DllField:0x000AA740 sub_DllField_000AA740
extern "C" void sub_DllField_000AA740(int param_1, s32 arg0, int param_2)
{
    u16 sVar2;
    undefined4 uVar4;
    undefined4 uVar6;
    int param_2_l = param_2;
    Part_sub_DllField_000AA740(param_1, param_2_l);
}

