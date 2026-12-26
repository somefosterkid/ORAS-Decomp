//@flags: fpreg
//! DllTitle:0x000139A0 sub_DllTitle_000139A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_DllTitle_000001A8(...);
extern "C" int sub_DllTitle_00000180(...);
extern "C" int sub_DllTitle_00000188(...);
extern "C" int sub_DllTitle_00012FC8(...);
extern "C" int sub_DllTitle_00000258(...);
extern "C" int sub_DllTitle_00000408(...);
extern "C" int sub_DllTitle_00000410(...);
extern u8 data_00013B78[];
#include "DllTitle/Unk_DllTitle_FileTable.h"
static __forceinline s64 GetFileSize(const s32 &id)
{
    if (id < 0 || (u32)id >= data_DllTitle_00022DA0.m_count) {
        return 0;
    }
    return data_DllTitle_00022DA0.m_slots[id].m_60;
}
static __forceinline undefined4 Step1(s8 param_2, u8 *param_1, uint param_3) {
    uint param_3_s = param_3;
    uint uVar1;
    undefined4 uVar2;
    int iVar3;
    int iVar4;
    undefined4 uVar5;
    uint uVar6;
    int iVar7;
    s32 ret;
    if (!(*(int *)(*(int *)(param_1 + 8) + 4) == 3)) {
        uVar1 = *(uint *)(param_1 + 0xc);
        iVar7 = *(int *)(param_1 + 0x18);
        s64 size = GetFileSize(uVar1);
        uVar2 = (undefined4)size;
        uVar5 = (undefined4)(size >> 32);
        iVar3 = sub_DllTitle_00000258(uVar2,uVar5,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc));
        iVar4 = *(int *)(param_1 + 0x20);
        int iVar3_in = iVar3;
        uVar1 = *(int *)(param_1 + 0x14) - (uint)(iVar7 - iVar3_in);
        uVar6 = *(int *)(param_1 + 0x14) - iVar4;
        if (uVar6 < param_3) {
            uVar1 = uVar1 - uVar6;
            iVar4 = 0;
        }
        if ((uVar1 < param_3) || (iVar4 = *(int *)(param_1 + 0x10) + iVar4, iVar4 == 0)) {
            return 0;
        }
        sub_DllTitle_000001A8(iVar4,param_2,param_3);
        if (!sub_DllTitle_00012FC8(*(undefined4 *)(param_1 + 0xc),iVar4,param_3_s)) {
            return 0;
        }
        *(u64 *)(param_1 + 0x18) += param_3_s;
        int iVar4_in = iVar4;
        *(uint *)(param_1 + 0x20) = iVar4_in - *(int *)(param_1 + 0x10) + param_3_s;
        ret = 1;
    } else {
        uVar1 = 0;
        uVar6 = 0;
        while (param_3_s > uVar1) {
            uVar6 = uVar6 + 1;
            iVar7 = sub_DllTitle_00000408(param_2 + uVar1);
            uVar1 = uVar1 + iVar7;
        }
        if (!(uVar6 <= 0x10U - *(int *)(param_1 + 0x70))) {
            uVar2 = 0;
            return uVar2;
        }
        sub_DllTitle_00000180(param_1 + 0x80);
        uVar1 = 0;
        if (uVar1 < param_3_s) {
            do {
                iVar7 = sub_DllTitle_00000408(param_2 + uVar1);
                sub_DllTitle_000001A8 (*(undefined4 *)(param_1 + *(int *)(param_1 + 0x68) * 4 + 0x28),param_2 + uVar1, iVar7);
                uVar1 = uVar1 + iVar7;
                sub_DllTitle_00000410 (*(undefined4 *)(param_1 + *(int *)(param_1 + 0x68) * 4 + 0x28),iVar7);
                {
                    int *at_1 = (int *)(param_1 + 0x68);
                    *at_1 = *(int *)(param_1 + 0x68) + 1;
                }
                u8 * param_1_in = param_1;
                int held1 = *(int *)(param_1_in + 0x68);
                if (held1 == 0x10) {
                    *(undefined4 *)(param_1_in + 0x68) = 0;
                }
                *(int *)(param_1_in + 0x70) = *(int *)(param_1_in + 0x70) + 1;
            } while (uVar1 < param_3_s);
        }
        sub_DllTitle_00000188(param_1 + 0x80);
        ret = 1;
    }
    return ret;
}
extern "C" undefined4 sub_DllTitle_000139A0(u8 *param_1,int param_2,uint param_3)
{
    uint arg1_2 = param_3;
    return Step1(param_2, param_1, arg1_2);
}

