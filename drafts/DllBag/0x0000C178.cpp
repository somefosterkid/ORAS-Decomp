//! DllBag:0x0000C178 sub_DllBag_0000C178
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBag_000001D8(...);
extern "C" int sub_DllBag_000001E8(...);
extern "C" undefined4 sub_DllBag_00000200(...);
extern "C" undefined4 sub_DllBag_00000208(...);
extern "C" undefined4 sub_DllBag_00000300(...);
extern "C" int sub_DllBag_00000318(...);
extern "C" int sub_DllBag_00000368(...);
extern "C" int sub_DllBag_000003F0(...);
extern "C" int sub_DllBag_000004A0(...);
extern "C" int sub_DllBag_000004B0(...);
extern "C" int sub_DllBag_00000540(...);
extern "C" int sub_DllBag_00000548(...);
extern "C" int sub_DllBag_000006D8(...);
extern "C" int sub_DllBag_000006F8(...);
extern "C" int sub_DllBag_00000708(...);
extern "C" int sub_DllBag_00000718(...);
extern "C" int sub_DllBag_00000838(...);
extern "C" int sub_DllBag_00000840(...);
extern "C" undefined4 sub_DllBag_00000848(...);
extern "C" uint sub_DllBag_00000850(...);
extern "C" undefined4 sub_DllBag_00000858(...);
extern "C" int sub_DllBag_00000860(...);
extern "C" undefined4 sub_DllBag_00000868(...);
extern "C" s32 sub_DllBag_00000870(...);
extern "C" u8 sub_DllBag_00000878(...);
extern "C" undefined4 sub_DllBag_00000880(...);
extern "C" int sub_DllBag_00000888(...);
extern "C" void sub_DllBag_0001324C(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4, int param_5);
extern u8 data_DllBag_0001500C[];
extern u8 data_DllBag_00015014[];
extern u8 data_DllBag_00015640[];
extern int data_DllBag_000158C4;
extern int data_00015014;
extern int data_00015640;
extern undefined4 data_0001500C;
static __forceinline bool Ask1(u16 *param_3) {
    if (param_3 == (u16 *)0x0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(uint uVar6) {
    if (uVar6 == 0) {
        return true;
    }
    return false;
}

static __forceinline undefined4 Call1(undefined4 a0, const int &a1) { return sub_DllBag_00000208(a0, a1); }
static __forceinline void Step1(uint param_1, u16 *param_3, uint uVar6) {
    int iVar4;
    iVar4 = ((int)data_DllBag_00015640);
    uint param_1_in = param_1;
    *(u16 *)(param_1_in + 0x12) = param_3[1];
    do {
        s32 val = 1;
        sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(iVar4 + uVar6 * 4),val);
        uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
}
static __forceinline int Step2(u16 *param_3, undefined4 param_2_c) {
    int iVar4;
    iVar4 = sub_DllBag_00000368(param_2_c,*param_3,0xb);
    return iVar4;
}
static __forceinline int Step3(u16 *param_3, undefined4 param_2_c) {
    int iVar4;
    iVar4 = sub_DllBag_00000368(param_2_c,*param_3,0xb);
    return iVar4;
}
extern "C" void sub_DllBag_0000C178(uint param_1,undefined4 param_2,u16 *param_3,undefined4 param_4, uint param_5,undefined4 param_6)
{
    uint param_5_c2 = param_5;
    undefined4 param_2_c = param_2;
    uint param_5_c = param_5_c2;
    undefined4 *puVar1;
    s32 sVar2;
    undefined4 uVar3;
    int iVar4;
    int iVar5;
    uint uVar6;
    undefined4 uVar7;
    ulonglong uVar8;
    u32 h2 = param_1 + 0x10;
    u16 sVar9;
    int iVar10;
    undefined4 param_4_in = param_4;
    iVar4 = ((int)data_DllBag_00015640);
    sVar2 = *(u16 *)(h2);
    uVar8 = (ulonglong)param_5_c;
    if (!(Ask1(param_3))) {
        sVar9 = *param_3;
        if (sVar2 != sVar9) {
            s16 r_ = sub_DllBag_00000200(*(undefined4 *)(param_1 + 8),*((undefined4 *)data_DllBag_0001500C), param_3, param_4_in);
            uVar3 = r_;
            uVar3 = Call1(uVar3, r_);
            *(undefined4 *)(param_1 + 0x40) = uVar3;
            *(u16 *)(param_1 + 0x48) = sVar9;
            puVar1 = ((undefined4 *)data_DllBag_00015014);
            *(undefined1 *)(param_1 + 0x4a) = 1;
            u32 h1 = param_1 + 0x4b;
            *(undefined1 *)(h1) = 0;
            *(undefined4 *)(param_1 + 0x44) = 1;
            sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),puVar1[-2],*puVar1,0);
            iVar4 = sub_DllBag_00000318(*param_3);
            if (iVar4 != 0) {
                iVar5 = sub_DllBag_000006F8(iVar4);
                if (!(iVar5 == 0)) {
                    {
                        int rc = sub_DllBag_000004B0(*(u16 *)((u8 *)param_3 + 0x0));
                        iVar5 = rc;
                    }
                    int arg1_2 = iVar5 + 1;
                    {
                        s32 arg1_4 = 2;
                        sub_DllBag_000006D8(*(undefined4 *)(param_1 + 8), 0, arg1_2, 2, arg1_4, 1);
                    }
                    sub_DllBag_000003F0(*(undefined4 *)(param_1 + 8),1,iVar4);
                    sub_DllBag_000001D8(*(undefined4 *)(param_1 + 8),0,0x16c,0x33,param_4_in);
                } else {
                    iVar5 = sub_DllBag_000004A0(*param_3);
                    uVar6 = iVar5 + 1;
                    if (uVar6 < 100) {
                        sub_DllBag_000006D8(*(undefined4 *)(param_1 + 8),0,uVar6,2,2,1);
                    } else {
                        sub_DllBag_000006D8(*(undefined4 *)(param_1 + 8),0,uVar6,3,2,1);
                    }
                    sub_DllBag_000003F0(*(undefined4 *)(param_1 + 8),1,iVar4);
                    sub_DllBag_000001D8(*(undefined4 *)(param_1 + 8),0,0x16c,0x32,param_4_in);
                }
                {
                    int rc = sub_DllBag_00000838(iVar4);
                    iVar5 = rc;
                }
                sub_DllBag_00000840(*(undefined4 *)(param_1 + 8),0,0x164,5,iVar5 + 0x18);
                uVar3 = sub_DllBag_00000848(iVar4);
                sub_DllBag_00000840(*(undefined4 *)(param_1 + 8),0,0x166,3,uVar3);
                uVar6 = sub_DllBag_00000850(iVar4);
                if (uVar6 <= 1) {
                    sub_DllBag_00000540(*(undefined4 *)(param_1 + 8),0,((int)0x17A),0x12,param_4_in);
                } else {
                    sub_DllBag_00000548(*(undefined4 *)(param_1 + 8),0,((int)0x17A),0x9e,uVar6,3,0,0,1);
                }
                {
                    undefined4 rc = sub_DllBag_00000858(iVar4,4);
                    uVar3 = rc;
                }
                iVar5 = sub_DllBag_00000860(iVar4);
                if (iVar5 != 0) {
                    sub_DllBag_00000540(*(undefined4 *)(param_1 + 8),0,0x17c,0x12,param_4_in);
                } else {
                    s32 kept = 0x9e;
                    sub_DllBag_00000548(*(undefined4 *)(param_1 + 8),0,0x17c,kept,uVar3,3,0,0,1);
                }
                uVar3 = sub_DllBag_00000868(iVar4,0);
                sub_DllBag_00000548(*(undefined4 *)(param_1 + 8),0,0x17e,0x9e,uVar3,3,0,0,1);
                iVar10 = iVar4;
                sVar2 = sub_DllBag_00000870(*(undefined4 *)(param_1 + 0x6c),iVar4);
                iVar5 = ((int)&data_00015014);
                uVar6 = 0;
                do {
                    uVar3 = *(undefined4 *)(iVar5 + uVar6 * 4);
                    u32 h0 = (uint)(sVar2 * 0xcd) >> 0xb;
                    if (uVar6 < h0) {
                        sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),0,uVar3,1);
                    } else {
                        sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),0,uVar3, 0);
                    }
                    uVar6 = uVar6 + 1;
                } while (uVar6 < 8);
                sVar2 = sub_DllBag_00000878(*(undefined4 *)(param_1 + 0x6c),iVar10);
                iVar5 = ((int)&data_00015640);
                uVar6 = 0;
                do {
                    uVar3 = *(undefined4 *)(iVar5 + uVar6 * 4);
                    if (uVar6 < (uint)(sVar2 * 0xcd) >> 0xb) {
                        sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),0,uVar3,1);
                    } else {
                        sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),0,uVar3, 0);
                    }
                    uVar3 = (undefined4)uVar8;
                    uVar6 = uVar6 + 1;
                } while (uVar6 < 8);
                undefined4 r_ = sub_DllBag_00000880(*(undefined4 *)(param_1 + 0x6c),iVar10);
                uVar7 = r_;
                sub_DllBag_00000840(*(undefined4 *)(param_1 + 8),0,((int)0x1B2),5,uVar7);
                sub_DllBag_0001324C(param_1, r_, *param_3, iVar4, uVar3);
            } else {
                uVar7 = 0x16c;
                sVar2 = *param_3;
                uVar3 = sub_DllBag_00000300(*(undefined4 *)(param_1 + 8),0);
                sub_DllBag_00000708(param_2_c,sVar2,uVar3);
                sub_DllBag_00000718(*(undefined4 *)(param_1 + 8),0,uVar7,uVar3);
                sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),0,0x19c, 0);
                int r_ = sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),0,((int)0x1AD), 0);
                uVar3 = ((undefined4)&data_0001500C);
                sVar2 = *param_3;
                uVar7 = sub_DllBag_00000300(r_, 0);
                sub_DllBag_00000888(param_2_c,sVar2,uVar7);
                sub_DllBag_00000718(*(undefined4 *)(param_1 + 8),0,uVar3,uVar7);
            }
        }
        iVar4 = Step3(param_3, param_2_c);
        if (iVar4 == 4 || iVar4 == 2) {
            param_6 = 0;
        } else {
            sub_DllBag_00000548(*(undefined4 *)(param_1 + 8),0,0x182,0x9e,param_3[1],3,0,0,1);
        }
        sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),0,0x180,param_6);
        puVar1 = ((undefined4 *)data_DllBag_0001500C);
        sVar2 = *param_3;
        uVar3 = sub_DllBag_00000200(*(undefined4 *)(param_1 + 8),((undefined4 *)data_DllBag_0001500C)[1]);
        uVar3 = sub_DllBag_00000208(uVar3,puVar1[3]);
        *(undefined4 *)(param_1 + 0x4c) = uVar3;
        *(u16 *)(param_1 + 0x54) = sVar2;
        *(undefined1 *)(param_1 + 0x56) = 1;
        *(undefined1 *)(param_1 + 0x57) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),puVar1[1],puVar1[3],0);
        uVar6 = 0;
        *(u16 *)(param_1 + 0x10) = *param_3;
        Step1(param_1, param_3, uVar6);
        return;
    }
    if (sVar2 == 0) {
        uVar6 = (uint)*(ushort *)(param_1 + 0x12);
    } else {
        uVar6 = param_1;
    }
    if (sVar2 != 0 || !Ask2(uVar6)) {
        uVar6 = 0;
        do {
            sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(iVar4 + uVar6 * 4), 0);
            uVar6 = uVar6 + 1;
        } while (uVar6 < 3);
        undefined4 * h3 = (undefined4 *)data_DllBag_00015014;
        sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),((undefined4 *)data_DllBag_00015014)[-2],*(h3),0);
        *(undefined4 *)(param_1 + 0x44) = 0;
        sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),0,0x180, 0);
        sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),0,0x19c, 0);
        sub_DllBag_000001E8(*(undefined4 *)(param_1 + 8),0,((int)0x1AD), 0);
        *(undefined2 *)(param_1 + 0x10) = 0;
        *(undefined2 *)(param_1 + 0x12) = 0;
    }
    return;
}

