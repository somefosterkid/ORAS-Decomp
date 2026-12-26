//@flags: fpreg
//! DllField:0x000141A8 sub_DllField_000141A8
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010704C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F0(...);
extern "C" int sub_DllField_000001F8(...);
extern "C" undefined4 sub_DllField_00000228(...);
extern "C" int * sub_DllField_00000298(...);
extern "C" int sub_DllField_000002A0(...);
extern "C" int sub_DllField_00000330(...);
extern "C" undefined4 sub_DllField_00000340(...);
extern "C" int sub_DllField_00000498(...);
extern "C" int sub_DllField_000004C0(...);
extern "C" int sub_DllField_000004C8(...);
extern "C" int sub_DllField_00000510(...);
extern "C" int sub_DllField_00000518(...);
extern "C" int sub_DllField_00000790(...);
extern "C" int sub_DllField_00000848(...);
extern "C" int sub_DllField_00000850(...);
extern "C" int sub_DllField_000008F0(...);
extern "C" int sub_DllField_000008F8(...);
extern int data_0010704C;
extern int data_000FC72C[];
extern int data_000FC678[];
//! DllField:0x000141A8 sub_DllField_000141A8
static inline void TwinHeld(int param_5, int param_2, s32 param_4_c12, undefined4 param_3_c, int * piVar1, int kHeld)
{
    if (!(!(param_4_c12 == kHeld || param_5 == kHeld))) {
        const s32 &k = 1;
        sub_DllField_000001F0 (piVar1,param_2,param_3_c,2,data_000FC72C - 10,2,data_000FC72C,2,0x46,k,kHeld,8);
    } else {
        sub_DllField_00000848 (piVar1,param_2,param_3_c,2,data_000FC72C - 10,2,data_000FC72C,2,param_4_c12,param_5,1,kHeld) ;
    }
}

static __forceinline void Call1(const int &a0, const int &a1, const s32 &a2, const undefined4 &a3, int * const &a4) { TwinHeld(a1, a0, a2, a3, a4, 0); }
extern "C" int * sub_DllField_000141A8(Unk_DllField_vtable_0010704C *param_1,int param_2,undefined4 param_3,int param_4, int param_5,int param_6,undefined1 param_7)
{
    int param_6_c = param_6;
    undefined4 param_3_c = param_3;
    int *piVar1;
    int iVar3;
    uint uVar4;
    int iVar5;
    int iVar7;
    int iVar8;
    int iVar11;
    int param_5_in = param_5;
    int arg10 = *(int *)(param_2 + 0x10);
    int iVar10;
    int iVar9;
    piVar1 = sub_DllField_00000298(param_1, param_2, arg10, arg10);
    iVar11 = (int)&data_0010704C;
    *piVar1 = iVar11;
    piVar1[0x1d] = iVar11 + 0x44;
    piVar1[0x21] = 0;
    piVar1[0x20] = param_2;
    piVar1[0x1e] = param_6_c;
    *(undefined1 *)(piVar1 + 0x24) = 0;
    *(undefined1 *)((int)piVar1 + 0x92) = 0;
    *(undefined1 *)((int)piVar1 + 0x93) = 0;
    *(undefined1 *)(piVar1 + 0x25) = 0;
    *(undefined1 *)((int)piVar1 + 0x95) = param_7;
    int param_4_in = param_4;
    sub_DllField_000002A0(piVar1, param_2);
    Call1(param_2, param_5_in, ((s32) param_4_in), param_3_c, piVar1);
    int * piVar1_in = piVar1;
    param_3_c = sub_DllField_00000340(piVar1_in,1);
    iVar8 = 0;
    iVar9 = 0;
    iVar10 = 0;
    uVar4 = 0;
    iVar11 = 0;
    iVar7 = 0;
    do {
        undefined4 uVar6;
        iVar5 = data_000FC678[uVar4 * 7];
        uVar6 = (!(iVar5 == 0x23 || iVar5 == 0x38)) ? 0x3f : 0x3e;
        iVar3 = sub_DllField_00000850(param_3_c,uVar4 + 8,3,1,uVar6,iVar5);
        iVar7 = iVar7 + iVar3;
        uint uVar4_in = uVar4;
        undefined4 uVar6_in = uVar6;
        iVar8 += sub_DllField_00000850(param_3_c,uVar4_in + 0xd,3,1,uVar6,iVar5);
        {
            int rc = sub_DllField_00000850(param_3_c,uVar4 + 0x12,4,1,uVar6_in,iVar5);
            iVar3 = rc;
        }
        iVar9 = iVar9 + iVar3;
        iVar3 = sub_DllField_00000850(param_3_c,uVar4 + 0x17,0,1,uVar6_in,iVar5);
        iVar10 = iVar10 + iVar3;
        iVar5 = sub_DllField_00000850(param_3_c,uVar4 + 0x1c,2,1,uVar6_in,iVar5);
        uVar4 += 1;
        iVar11 = iVar5 + iVar11;
    } while (uVar4 < 5);
    if ((iVar7 != 5 || iVar8 != 5) || ((iVar9 != 5 || iVar10 != 5) || iVar11 != 5)) {
        sub_DllField_00000330(0, 0, 0);
    }
    param_3_c = sub_DllField_00000340(piVar1,1);
    sub_DllField_00000790(piVar1,param_2,param_3_c,data_000FC678,5);
    iVar11 = 0x6002F;
    sub_DllField_000004C0(piVar1[4],0x12,0x6002F);
    sub_DllField_000004C0(piVar1[4],0x26,iVar11);
    sub_DllField_000004C0(piVar1[4],0x2c,iVar11);
    sub_DllField_000004C0(piVar1[4],0x23,iVar11 + -0x2c);
    sub_DllField_000004C0(piVar1[4],0x38,iVar11 + -0x2c);
    iVar7 = sub_DllField_000001F8(0x24,*(undefined4 *)(param_2 + 4));
    if (iVar7 != 0) {
        iVar11 = sub_DllField_000008F0(iVar7,piVar1,0,1,piVar1[0x1e]);
    } else {
        iVar11 = 0;
    }
    piVar1[0x1f] = iVar11;
    piVar1[0x23] = 1;
    *(undefined1 *)(piVar1 + 0x24) = 1;
    sub_DllField_00000510(piVar1[0x17],1,1,1,1);
    sub_DllField_00000518(piVar1,1,0,0x66);
    sub_DllField_00000518(piVar1,1,4,0x15);
    sub_DllField_00000518(piVar1,1,7,0x16);
    sub_DllField_000008F8(piVar1[0x1f]);
    param_3_c = sub_DllField_00000228(piVar1);
    sub_DllField_00000498(param_3_c,1,0x2c,0);
    sub_DllField_000004C8(piVar1,piVar1 + 0x1d);
    return piVar1;
}
