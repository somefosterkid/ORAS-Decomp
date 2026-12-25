//! DllNuts:0x00006EEC sub_DllNuts_00006EEC
#include "types.h"
extern "C" u8 data_DllNuts_00009028[];

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllNuts_00000228(int, int, int, int, int, int, int, int, int, int, int);
extern "C" int sub_DllNuts_000002E8(int, int,const void *, int);
extern "C" void sub_DllNuts_00004C80(int, int);
extern "C" undefined4 sub_DllNuts_00006EEC(u8 *param_1)
{
    ushort sVar1;
    short *at_0;
    int iVar3;
    int iVar4;
    uint uVar2;
    sub_DllNuts_00004C80(*(undefined4 *)(param_1 + 0x6c),0);
    iVar3 = *(int *)(param_1 + 100);
    if (*(float *)(iVar3 + 0x24) == -290.0) {
        sVar1 = *(short *)(iVar3 + 0x52) + 1;
        {
            at_0 = (short *)(iVar3 + 0x52);
            *at_0 = sVar1;
        }
        if (sVar1 == 0x1e) {
            *(undefined2 *)(iVar3 + 0x52) = 0;
            iVar4 = *(int *)(param_1 + 0x88);
            {
                undefined4 *at_2 = (undefined4 *)(iVar4 + 0x20);
                *at_2 = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x21c);
            }
            iVar3 = *(int *)(iVar4 + 0xc);
            uVar2 = (uint)*(ushort *)(*(int *)(iVar3 + 0x4c) + 0xc);
            int iVar4_in = iVar4;
            if (uVar2 < *(uint *)(iVar4_in + 0x28)) {
                uVar2 = *(uint *)(iVar4_in + 0x28);
            }
            if (9999 < (int)uVar2) {
                uVar2 = 9999;
            }
            int iVar4_in_2 = iVar4;
            uint uVar2_in = uVar2;
            const s32 &k = 4;
            sub_DllNuts_00000228 (iVar4_in_2 + 4,*(undefined4 *)(iVar4_in_2 + 0x10),*(undefined4 *)(iVar3 + 0x44), *(undefined4 *)(iVar3 + 0x48),0x60,0xd,uVar2_in,k,0,1,1);
            return 7;
        }
    } else {
        *(float *)(iVar3 + 0x24) = *(float *)(iVar3 + 0x24) - 4.0;
        *(float *)(iVar3 + 0x3c) = *(float *)(iVar3 + 0x3c) - 4.0;
        sub_DllNuts_000002E8(*(undefined4 *)(iVar3 + 0x1c),0,data_DllNuts_00009028,iVar3 + 0x20);
        sub_DllNuts_000002E8(*(undefined4 *)(iVar3 + 0x1c),1,data_DllNuts_00009028,iVar3 + 0x20);
    }
    return 6;
}

