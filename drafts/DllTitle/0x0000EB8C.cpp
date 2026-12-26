//@flags: fpreg
//! DllTitle:0x0000EB8C sub_DllTitle_0000EB8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_00000250(void);
extern "C" undefined8 sub_DllTitle_00000258(...);
extern "C" uint sub_DllTitle_00000260(...);
//! DllTitle:0x0000EB8C sub_DllTitle_0000EB8C
extern "C" u64 sub_DllTitle_0000EB8C(uint *param_1,uint param_2)
{
    undefined1 uVar1;
    s32 uVar5;
    undefined1 *puVar3;
    uint uVar4;
    uint uVar2;
    uint uVar6;
    {
        s32 iVar7;
        undefined8 uVar8;
        if (0x40 < param_2) {
            sub_DllTitle_00000250();
        }
        uint param_2_in_2 = param_2;
        uVar2 = param_1[2];
        uVar6 = 0x40 - (0x40 - uVar2 & 7);
        if (param_2_in_2 <= uVar6) {
            while (uVar2 < (param_2_in_2)) {
                puVar3 = (undefined1 *)param_1[3];
                param_1[3] = (uint)(puVar3 + 1);
                uVar2 = param_1[2];
                uVar6 = *param_1;
                uVar4 = param_1[1];
                const s32 &k = 0;
                uVar8 = sub_DllTitle_00000258(*puVar3,k,0x38 - uVar2);
                uVar2 = uVar2 + 8;
                uint uVar2_t54 = uVar2;
                param_1[2] = uVar2_t54;
                param_1[1] = (uint)((ulonglong)uVar8 >> 0x20) | uVar4;
                *param_1 = uVar6 | (uint)uVar8;
            }
            uVar6 = param_1[1];
            uVar4 = *param_1;
            uint uVar6_in = uVar6;
            uint r_ = sub_DllTitle_00000260(uVar4,uVar6_in,0x40 - param_2_in_2);
            uVar2 = r_;
            uVar8 = sub_DllTitle_00000258(uVar4, uVar6, param_2_in_2, r_);
            *(undefined8 *)param_1 = uVar8;
            param_1[2] = param_1[2] - param_2_in_2;
            uint uVar2_in = uVar2;
            return uVar2_in;
        }
        iVar7 = param_2_in_2 - uVar6;
        while (uVar6 > uVar2) {
            puVar3 = (undefined1 *)param_1[3];
            param_1[3] = (uint)(puVar3 + 1);
            uVar2 = param_1[2];
            uVar4 = *param_1;
            uVar5 = param_1[1];
            uint uVar4_in = uVar4;
            undefined1 * puVar3_in = puVar3;
            const s32 &k_2 = 0;
            uVar8 = sub_DllTitle_00000258(*puVar3_in,k_2,0x38 - uVar2);
            uVar2 = uVar2 + 8;
            uint uVar2_t16 = uVar2;
            param_1[2] = uVar2_t16;
            int uVar5_t99 = uVar5;
            param_1[1] = (uint)((ulonglong)uVar8 >> 0x20) | uVar5_t99;
            *param_1 = (uint)uVar8 | uVar4_in;
        }
        uint r_ = sub_DllTitle_00000260(*param_1, param_1[1], 0x40 - uVar6);
        uVar8 = r_;
        uVar2 = sub_DllTitle_00000258((int)uVar8, r_);
        puVar3 = (undefined1 *)param_1[3];
        param_1[3] = (uint)(puVar3 + 1);
        uVar1 = *puVar3;
        s32 iVar7_in = iVar7;
        const int &k0 = 0;
        undefined1 uVar1_t61 = uVar1;
        uVar6 = sub_DllTitle_00000260(uVar1_t61,k0, k0, k0);
        uVar8 = sub_DllTitle_00000258(uVar1, k0, iVar7_in + 0x38, param_2_in_2);
        *(undefined8 *)param_1 = uVar8;
        param_1[2] = 8 - iVar7_in;
    }
    return uVar6 | uVar2;
}

