//@flags: fpreg
//! DllStartMenu:0x00001214 sub_DllStartMenu_00001214
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllStartMenu_000001B0(int, int, int, int);
extern "C" int sub_DllStartMenu_000001D8(int, int);
extern "C" int sub_DllStartMenu_00000300(int);
extern "C" undefined4 sub_DllStartMenu_00000308(int);
extern "C" int sub_DllStartMenu_00000310(int, int, int);
extern "C" int sub_DllStartMenu_00000318(...);
extern "C" int sub_DllStartMenu_00000320(int);
extern "C" int sub_DllStartMenu_00000328(s32);
extern "C" int sub_DllStartMenu_000002B8(...);
extern "C" short * sub_DllStartMenu_00000330(...);
extern "C" int sub_DllStartMenu_00000338(int);
extern "C" int sub_DllStartMenu_00000340(...);
extern "C" int sub_DllStartMenu_00000348(int, int, int);
extern "C" int sub_DllStartMenu_00000350(int, int);
extern "C" undefined4 sub_DllStartMenu_00000358(int);
extern "C" int sub_DllStartMenu_00000360(int, int, int);
extern "C" int sub_DllStartMenu_00000368(int);
extern "C" undefined4 sub_DllStartMenu_00000370(int);
extern "C" int sub_DllStartMenu_00000378(int, int, int, int, int, int);
extern "C" int sub_DllStartMenu_00000380(int);
extern "C" undefined4 sub_DllStartMenu_00000388(int);
extern "C" int *sub_DllStartMenu_00000390(int, int);
extern "C" int sub_DllStartMenu_00000398(int *, int);
extern "C" undefined4 sub_DllStartMenu_000003A0(int, int *, int);
extern "C" undefined4 sub_DllStartMenu_000003A8(int);
extern "C" undefined4 sub_DllStartMenu_000003B0(int);
extern code * data_0000031C;
extern int data_0000160C;
extern int data_00001610;
//! DllStartMenu:0x00001214 sub_DllStartMenu_00001214
extern "C" void sub_DllStartMenu_00001214(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)
{
    short* psVar3;
    undefined4 uVar4;
    s32 iVar2;
    undefined2 uVar5;
    int *piVar6;
    sub_DllStartMenu_00000300(*(undefined4 *)(param_1 + 0x5c));
    undefined4 uVar1;
    sub_DllStartMenu_000001D8(*(undefined4 *)(param_1 + 0x5c),0);
    uVar1 = sub_DllStartMenu_00000308(*(undefined4 *)(param_1 + 0x5c));
    sub_DllStartMenu_00000310(*(undefined4 *)(param_1 + 0x5c),0,param_4);
    u8* a_2 = param_1;
    {
        int k0 = 0x1e;
        sub_DllStartMenu_00000318(a_2,0,k0,7);
    }
    iVar2 = sub_DllStartMenu_00000320(param_3);
    if (iVar2 != 0) {
iVar2 = sub_DllStartMenu_00000328(param_3);
psVar3 = (short *)sub_DllStartMenu_00000330(**(int **)(param_1 + 0xb8) + 0x13140,0x40A6);
        if (*psVar3 != 8) {
            uVar5 = *(undefined2 *)(iVar2 + 2);
        } else {
            uVar5 = 6;
        }
    } else {
        iVar2 = sub_DllStartMenu_00000338(param_3);
        uVar5 = *(undefined2 *)(iVar2 + 2);
    }
    iVar2 = sub_DllStartMenu_00000340(0xDFA4,param_2,1);
    iVar2 = iVar2 != 0 ? sub_DllStartMenu_00000348(iVar2,param_2,1) : 0;
    sub_DllStartMenu_00000350(iVar2,uVar5);
    uVar4 = sub_DllStartMenu_00000358(iVar2);
    sub_DllStartMenu_00000360(uVar1,0,uVar4);
    if (iVar2 != 0) {
        sub_DllStartMenu_00000368(iVar2);
        _ZdlPv();
    }
    u8* a_78 = param_1;
    {
        int k1 = 0x22;
        sub_DllStartMenu_00000318(a_78,0,k1,8);
    }
    u8* a_54 = param_1;
    sub_DllStartMenu_00000318(a_54,0,0x1c, 0);
    u8* a_10 = param_1;
    {
        int k2 = 0x36;
        sub_DllStartMenu_00000318(a_10,0,k2,0xe);
    }
    u8* a_62 = param_1;
    {
        int k3 = 0x38;
        sub_DllStartMenu_00000318(a_62,0,k3,0xf);
    }
    u8 * param_1_c_t87 = param_1;
    {
        int k4 = 0x3a;
        sub_DllStartMenu_00000318(param_1_c_t87,0,k4,0xd);
    }
    u8* a_57 = param_1;
    {
        int k5 = 0x20;
        sub_DllStartMenu_00000318(a_57,0,k5,1);
    }
    u8 * param_1_t85 = param_1;
    {
        int k6 = 0x2a;
        sub_DllStartMenu_00000318(param_1_t85,0,k6,2);
    }
    u8* a_91 = param_1;
    {
        int k7 = 0x26;
        sub_DllStartMenu_00000318(a_91,0,k7,3);
    }
    u8* a_21 = param_1;
    {
        int k8 = 0x28;
        sub_DllStartMenu_00000318(a_21,0,k8,4);
    }
    u8* a_80 = param_1;
    {
        int k9 = 0x24;
        sub_DllStartMenu_00000318(a_80,0,k9,5);
    }
    u8* a_49 = param_1;
    {
        int k10 = 0x32;
        sub_DllStartMenu_00000318(a_49,0,k10,6);
    }
    uVar1 = sub_DllStartMenu_00000370(param_5);
    sub_DllStartMenu_00000378(*(undefined4 *)(param_1 + 0x5c),0,uVar1,1,0,1);
    u8* a_70 = param_1;
    {
        int k11 = 0x2c;
        sub_DllStartMenu_00000318(a_70,0,k11,9);
    }
    if (param_8 != 0) {
        iVar2 = sub_DllStartMenu_00000380(param_7);
        if (iVar2 != 0) {
            uVar1 = sub_DllStartMenu_00000388(param_7);
        } else {
            iVar2 = sub_DllStartMenu_00000340(0x28,param_2,1);
            if (iVar2 != 0) {
                piVar6 = (int *)sub_DllStartMenu_00000390(iVar2,param_2);
            } else {
                piVar6 = (int *)0x0;
            }
            sub_DllStartMenu_00000398(piVar6,param_2);
            uVar1 = sub_DllStartMenu_000003A0(param_7,piVar6,1);
            if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 4))(piVar6);
            }
        }
        sub_DllStartMenu_00000378(*(undefined4 *)(param_1 + 0x5c),0,uVar1,3,0,1);
        {
            int k12 = 0x2e;
            s32 val = 0;
            sub_DllStartMenu_00000318(param_1,val,k12,10);
        }
    } else {
        sub_DllStartMenu_000001B0(*(undefined4 *)(param_1 + 0x5c),0,0x5e, 0);
        sub_DllStartMenu_000001B0(*(undefined4 *)(param_1 + 0x5c),0,0x26, 0);
        sub_DllStartMenu_000001B0(*(undefined4 *)(param_1 + 0x5c),0,0x2e, 0);
        sub_DllStartMenu_000001B0(*(undefined4 *)(param_1 + 0x5c),0,0x28, 0);
    }
    uVar1 = sub_DllStartMenu_000003A8(param_6);
    sub_DllStartMenu_00000378(*(undefined4 *)(param_1 + 0x5c),0,uVar1,3,0,1);
    u8* a_25 = param_1;
{ int k13 = 0x30; sub_DllStartMenu_00000318(a_25,0,k13,0xb); }
    uVar1 = sub_DllStartMenu_000003B0(param_6);
    sub_DllStartMenu_00000378(*(undefined4 *)(param_1 + 0x5c),0,uVar1,2,2,1);
    /* WARNING: Could not recover jumptable at 0x00000318. Too many branches */
    /* WARNING: Treating indirect jump as call */
    const s32 &k = 0x34;
    sub_DllStartMenu_00000318(param_1,0,k,0xc);
    return;
}

