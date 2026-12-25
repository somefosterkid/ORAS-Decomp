//@flags: fpregO2
//! DllKawaigariArrange:0x00001E0C sub_DllKawaigariArrange_00001E0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllKawaigariArrange_00000310(...);   // CRO import stub (Ghidra: jump through data_00000314)
extern "C" int sub_DllKawaigariArrange_00000190(...);
extern "C" int sub_DllKawaigariArrange_000001B8(...);
extern "C" uint sub_DllKawaigariArrange_00000248(...);
extern "C" void sub_DllKawaigariArrange_00003A74(int param_1,undefined4 param_2);
extern code * data_00000314;
extern u8 data_00001F44[];
extern int data_DllKawaigariArrange_000084FC;
//! DllKawaigariArrange:0x00001E0C sub_DllKawaigariArrange_00001E0C
static inline void TwinHeld(int iVar5, int iVar2, uint uVar4, uint uVar6, int kHeld)
{
    int iVar2_s = iVar2;
    if (!(uVar4 <= kHeld)) {
        do {
            sub_DllKawaigariArrange_000001B8 (*(undefined4 *)(iVar5 + 4),0,*(undefined4 *)(iVar2 + uVar6 * 4),kHeld);
            uVar6 = uVar6 + 1;
        } while (uVar6 < 4);
    } else {
        do {
            sub_DllKawaigariArrange_000001B8 (*(undefined4 *)(iVar5 + 4),0,*(undefined4 *)(iVar2_s + uVar6 * 4),kHeld);
            uVar6 = uVar6 + 1;
        } while (uVar6 < 4);
    }
}

extern "C" void sub_DllKawaigariArrange_00001E0C(u8 *param_1)
{
    u8 *uVar1;
    int iVar5;
    uint uVar3;
    int iVar2;
    uint uVar4;
    uint uVar6;
    int iVar7;
    iVar7 = *(int *)(param_1 + 0x34);
    *(char *)(iVar7 + 0x3f) = (char)**(undefined4 **)(*(int *)(iVar7 + 0xc) + 0x2c);
    iVar2 = (int)*(short *)(*(int *)(iVar7 + 0xc) + 0x40);
    iVar5 = (int)*(short *)(*(int *)(iVar7 + 0xc) + 0x42);
    if (iVar2 < 0) {
        iVar2 = iVar2 + iVar5;
    } else if (iVar5 <= iVar2) {
        iVar2 = iVar2 - iVar5;
    }
    *(char *)(iVar7 + 0x3c) = (char)iVar2;
    iVar2 = *(int *)(param_1 + 0x34);
    *(ushort *)(*(int *)(iVar2 + 0xc) + 0x40) = (ushort)*(byte *)(iVar2 + 0x3d);
    iVar5 = *(int *)(iVar2 + 0xc);
    uVar3 = sub_DllKawaigariArrange_00000248(*(undefined4 *)(param_1 + 0x14));
    uVar1 = data_00001F44;
    uVar4 = (uint)((ulonglong)uVar3 * (ulonglong)0x88888889 >> 0x23);
    if (uVar3 + uVar4 * -0xf != 0) {
        uVar4 = uVar4 + 1;
    }
    *(short *)(iVar5 + 0x42) = (short)uVar4;
    sub_DllKawaigariArrange_00003A74(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(param_1 + 0x14));
    *(undefined1 *)(iVar2 + 0x3b) = 1;
    uVar3 = sub_DllKawaigariArrange_00000248(*(undefined4 *)(param_1 + 0x14));
    iVar5 = *(int *)(iVar7 + 0xc);
    uVar6 = 0;
    uVar4 = (uint)((ulonglong)uVar3 * (ulonglong)0x88888889 >> 0x23);
    iVar2 = data_DllKawaigariArrange_000084FC;
    iVar2 = data_DllKawaigariArrange_000084FC;
    iVar2 = data_DllKawaigariArrange_000084FC;
    if (uVar3 + uVar4 * -0xf != 0) {
        uVar4 = uVar4 + 1;
    }
    TwinHeld(iVar5, iVar2, uVar4, uVar6, uVar4 > 1);
    {
        int k0 = 3;
        int k1 = 1;
        sub_DllKawaigariArrange_00000190(*(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x18),k0,k1);
        /* WARNING: Could not recover jumptable at 0x00000310. Too many branches */
        /* WARNING: Treating indirect jump as call */
    }
    int k37 = 4;
    sub_DllKawaigariArrange_00000310(*(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x18),k37,1);
    return;
}

