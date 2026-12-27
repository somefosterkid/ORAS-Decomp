//! DllField:0x000B12D0 sub_DllField_000B12D0
#include "types.h"
#include "InlineCopy.h"
#include "DllField/FieldW73.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
typedef CopyBlock<u32,4> Blk16;
extern "C" int sub_DllField_000005A0(Blk16 *, int);
extern "C" int sub_DllField_000005B0(int);
extern "C" int sub_DllField_000005C0(int);
extern "C" int sub_DllField_000005C8(int);
extern "C" int sub_DllField_000005E8(int, u8 *);
extern "C" int sub_DllField_00000618(int);
extern "C" int sub_DllField_00000620(int);
extern "C" int sub_DllField_000007E8(void);
extern "C" int sub_DllField_00000810(int);
extern "C" int sub_DllField_00003D10(...);
extern "C" int sub_DllField_00003D20(...);
extern "C" void sub_DllField_00071260(void);
extern "C" void sub_DllField_00092434(FieldPtrChain24 *);
extern "C" int sub_DllField_000B0F14(int);
extern "C" int sub_DllField_000B15B8(u8 *);
static __forceinline int Call1(const int &a0, u8 * const &a1) { return sub_DllField_000005E8(a0, a1); }
extern "C" int sub_DllField_000B12D0(u8 *param_1,int param_2)
{
    int iVar1;
    int iVar3;
    int iVar4;
    Blk16 sA, sB;
    iVar1 = *(int *)(param_1 + 0x5d0);
    *(undefined1 *)(param_1 + 0x5d5) = 0;
    *(undefined1 *)(param_1 + 0x5d4) = 0;
    int obj = iVar1;
    int one = 1;
    int *piVar2;
    if (obj != 0) {
        param_2 = *(int *)(obj + 0x20);
    }
    if (!(obj == 0 || param_2 == 0)) {
        if ((iVar1 = sub_DllField_000B0F14(obj)) == 4) {
            return 0xc;
        }
        if (iVar1 == 2) {
            return 0xe;
        }
        if (iVar1 == 3) {
            return 0xf;
        }
        u8 * h4 = param_1;
        if (iVar1 == 1) {
            u8 * h0 = h4 + 0x5d0;
            if (*(int *)(h0) != 0) {
                sub_DllField_00071260();
            }
            sub_DllField_00000810(1);
            return one;
        }
    } else {
        piVar2 = *(int **)(param_1 + 0x5cc);
        u8 * h1 = param_1;
        if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(h1 + 8));
        }
    }
    iVar1 = sub_DllField_000B15B8(param_1);
    if (iVar1 != 0) {
        return iVar1;
    }
    if (*(byte *)(param_1 + 0x5d5) != '\0') {
        *(undefined1 *)(param_1 + 0x5d5) = 0;
        u8 * param_1_in = param_1;
        u8 * h3 = param_1_in;
        {
            u8 * ha = param_1_in + 0x518;
            iVar1 = Call1(*(undefined4 *)(h3 + 0x588), ha);
        }
        iVar3 = sub_DllField_000005C8(*(undefined4 *)(param_1_in + 0x588));
        undefined4 * h2 = (undefined4 *)(param_1_in + 0x400);
        if ((((iVar1 != 0 && iVar3 != 0) && (iVar4 = sub_DllField_000005B0(iVar1), iVar4 != 0)) && (iVar4 = sub_DllField_000005C0(iVar1), iVar4 == 0xc)) && (iVar4 = sub_DllField_00000620(iVar1), iVar4 != 0)) {
            sub_DllField_000005A0(&sA,iVar3);
            sB = sA;
            iVar1 = sub_DllField_00003D10(iVar1,&sB,0, 0);
            if (iVar1 == 0) {
                CopyBlockTo<u32, 4>((u32 *) &*(undefined4 *)(param_1_in + 0x528), (const u32 *) &*(undefined4 *)(param_1_in + 0x128));
                return 5;
            }
        }
        { undefined4 ha = *(undefined4 *)(param_1_in + 0x588); { int rc = sub_DllField_000005E8(ha,param_1_in + 0x518); iVar1 = rc; } }
        iVar3 = sub_DllField_000005C8(*h2);
        if (((iVar1 != 0 && iVar3 != 0) && (iVar4 = sub_DllField_000005B0(iVar1), iVar4 != 0)) && ((iVar4 = sub_DllField_000005C0(iVar1), iVar4 == 0x16 && (iVar4 = sub_DllField_00000618(iVar1), iVar4 != 0)))) {
            int r_ = sub_DllField_000005A0(&sA,iVar3);
            sB = sA;
            int arg1_1 = r_;
            iVar1 = sub_DllField_00003D20(iVar1, arg1_1);
            if (iVar1 == 0) {
                CopyBlockTo<u32, 4>((u32 *) &*(undefined4 *)(param_1_in + 0x558), (const u32 *) &*(undefined4 *)(param_1_in + 0x3a0));
                return 6;
            }
        }
        return 3;
    }
    if (*(char *)(param_1 + 0xD4) != '\0') {
        *(undefined1 *)(param_1 + 0x5d4) = 0;
        u8 * param_1_in_2 = param_1;
        if (*(FieldPtrChain24 **)(param_1_in_2 + 0x5cc) != (FieldPtrChain24 *)0x0) {
            sub_DllField_00092434(*(FieldPtrChain24 **)(param_1_in_2 + 0x5cc));
        }
        return 4;
    }
    iVar1 = sub_DllField_000007E8();
    if (iVar1 != 0) {
        iVar1 = 0;
    } else {
        iVar1 = 2;
    }
    return iVar1;
}

