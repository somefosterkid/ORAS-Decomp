//@flags: fpregO2
//! DllContest:0x00009400 sub_DllContest_00009400
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContest_000002E0(...);
//! DllContest:0x00009400 sub_DllContest_00009400
static inline int ihget_Contest_00009400_0_c(u8 * p) { return *(int *)(p + 4); }
static inline uint ihget_Contest_00009400_1_c(u8 * p) { return *(uint *)(p + 0x34); }
static inline int ihget_Contest_00009400_2_c(u8 * p) { return *(int *)(p + 8); }
static inline int ihget_Contest_00009400_3_c(u8 * p) { return *(int *)(p + 0x30); }
extern "C" int sub_DllContest_00009400(u8 *param_1)
{
    int h1 = *(int *)(ihget_Contest_00009400_0_c(param_1) + 0x38);
    byte bVar1;
    uint uVar2;
    int iVar3;
    uint uVar4;
    int iVar5;
    s16 iVar6;
    s32 iVar7;
    short sVar8;
    iVar6 = 0;
    sVar8 = 1;
    {
        int rc = *(int *)(h1 + 8);
        iVar5 = rc;
    }
    u32 h2 = *(int *)(ihget_Contest_00009400_0_c(param_1) + 8);
    iVar7 = h2;
    uVar2 = 1;
    iVar5 = *(int *)(*(int *)(ihget_Contest_00009400_0_c(param_1) + 0x38) + 8);
    do {
        s32 h0 = ihget_Contest_00009400_2_c(param_1) + uVar2 + 0xce9;
        uint h3 = ihget_Contest_00009400_1_c(param_1);
        if (h3 == (uint)*(byte *)(h0)) {
            sVar8 = (short)uVar2;
            break;
        }
        uVar2 = uVar2 + 1;
    } while (uVar2 < 5);
    for (uVar2 = 0; uVar2 < (uint)(int)(short)(sVar8 + -1); uVar2 = uVar2 + 1) {
        uVar4 = 0;
        bVar1 = *(byte *)(ihget_Contest_00009400_2_c(param_1) + uVar2 + 0xcea);
        do {
            iVar3 = sub_DllContest_000002E0 (*(undefined4 *)(iVar7 + (uint)bVar1 * 4 + 0x2c),uVar4 & 0xff);
            if (*(byte *)(iVar5 + iVar3 * 8 + -5) == *(unsigned char *)(iVar5 + (uint)*(ushort *)(param_1 + (*(int *)(param_1 + 0x30)) * 2 + 0x28) * 8 + -5)) {
                iVar6 = (int)(short)((short)iVar6 + 1);
                break;
            }
            uVar4 = uVar4 + 1;
        } while (uVar4 < 4);
    }
    return iVar6;
}

