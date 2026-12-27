//@flags: fpreg
//! DllBattle:0x0006FF24 sub_DllBattle_0006FF24
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000838(u16 v);
extern "C" int FUN_00000840(u16 v);
extern "C" int sub_DllBattle_000003E0(int, int);
extern "C" int sub_DllBattle_00000420(...);
extern "C" int sub_DllBattle_00000868(...);
extern "C" undefined4 sub_DllBattle_00001730(int);
extern "C" int sub_DllBattle_000210EC(u8 *, u8 *, u8 *, undefined2 *, int, byte *);
extern "C" undefined4 sub_DllBattle_000230D8(u8 *, u8 *, u8 *, undefined2 *, int);
extern "C" void sub_DllBattle_0006D9E0(int, int, int, int);
extern "C" void sub_DllBattle_0007126C(int, int);
extern "C" void sub_DllBattle_000715CC(void);
extern "C" void sub_DllBattle_000716F0(u8 *, int);
extern "C" void sub_DllBattle_00071748(int, int);
extern "C" void sub_DllBattle_0007180C(...);
extern "C" void sub_DllBattle_000718D0(...);
extern "C" uint sub_DllBattle_0007399C(u8 *);
extern "C" undefined4 sub_DllBattle_00075DB4(u8 *);
extern "C" uint sub_DllBattle_0007A934(u8 *, int);
extern "C" uint sub_DllBattle_000A7580(int, int);
extern u8 data_001092B0[];
extern "C" u32 sub_DllBattle_00071668(s32 a0);
static __forceinline u32 MulFix12(u32 a, u32 b) {
    u32 p = a * b;
    u32 r = p >> 12;
    if ((p & 0xfff) > 0x800) {
        r++;
    }
    return r;
}
extern "C" undefined4 sub_DllBattle_0006FF24(u8 *param_1,u8 *param_2,u8 *param_3,undefined2 *param_4,undefined4 param_5,int param_6, int param_7,int param_8,undefined4 param_9,undefined2 *param_10) {
    u8 *param_2_c;
    longlong lVar2;
    uint uVar3;
    int iVar5;
    u32 uVar6;
    s32 uVar7;
    s32 iVar8;
    uint uVar9;
    undefined4 uVar10;
    unsigned char cVar11;
    uint uVar12;
    bool bVar13;
    undefined4 uStack_2c;
    u16 arg0_50;
    param_2_c = param_2;
    uint val;
    s32 iVar33;
    u8 * param_1_l = param_1;
    byte abStack_28 [4];
    uStack_2c = 0;
    arg0_50 = *param_4;
    iVar5 = sub_DllBattle_00000838(arg0_50);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(0x39,param_5);
    sub_DllBattle_0007180C(3,*(undefined1 *)(param_2_c + 0x19));
    sub_DllBattle_0007180C(4,*(undefined1 *)(param_3 + 0x19));
    sub_DllBattle_0007180C(0x46,param_7);
    sub_DllBattle_0007180C(0x16,*(undefined1 *)(param_4 + 3));
    sub_DllBattle_0007180C(0x12,*param_4);
    sub_DllBattle_0007180C(0x1b,iVar5);
    sub_DllBattle_0007180C(0x47,param_9);
    sub_DllBattle_0007126C(0x38,0);
    sub_DllBattle_000716F0(param_1_l,0x4e);
    uVar6 = sub_DllBattle_00071668(0x38);
    u8 * h0 = param_1;
    param_2 = param_2_c;
    if (uVar6 != 0) {
        uStack_2c = 1;
    } else {
        uVar7 = sub_DllBattle_00001730(*param_4);
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(3,*(undefined1 *)(param_2_c + 0x19));
        sub_DllBattle_0007180C(4,*(undefined1 *)(param_3 + 0x19));
        sub_DllBattle_0007180C(0x12,*param_4);
        sub_DllBattle_0007180C(0x16,*(undefined1 *)(param_4 + 3));
        sub_DllBattle_0007180C(0x1b,*(undefined1 *)((int)param_4 + 7));
        sub_DllBattle_00071748(0x57,0);
        sub_DllBattle_00071748(0x58,0);
        sub_DllBattle_00071748(0x31,uVar7);
        sub_DllBattle_000716F0(param_1_l,0x3c);
        sub_DllBattle_0006D9E0(0x32,0x1000,0x29,0x200000);
        sub_DllBattle_000716F0(param_1_l,0x3d);
        uVar6 = (u16)sub_DllBattle_00071668(0x31);
        iVar8 = sub_DllBattle_00071668(0x32);
        sub_DllBattle_000715CC();
        uVar9 = (uVar6 & 0xffff) * iVar8;
        uVar6 = uVar9 >> 0xc;
        if (0x800 < (uVar9 & 0xfff)) {
            uVar6 = (u16)((u32) (uVar6 + 1));
        }
        iVar8 = sub_DllBattle_000210EC(param_1_l,param_2_c,h0,param_4,param_7,abStack_28);
        uVar7 = sub_DllBattle_000230D8(param_1_l,param_2_c,param_3,param_4,param_7);
        uVar9 = sub_DllBattle_0007A934(param_2_c,0xf);
        uVar3 = 0xCCCCCCCDU;
        lVar2 = (ulonglong)((uVar9 & 0xff) << 1) * (ulonglong)0xCCCCCCCDU;
        val = (uint)((ulonglong)lVar2 >> 0x22);
        uVar6 = sub_DllBattle_00000420 ((val + 2) * (uVar6) * iVar8,(u16)uVar7, (int)lVar2);
        uVar9 = (uint)((ulonglong)uVar6 * (ulonglong)0x51EB851FU);
        uVar6 = (uint)((ulonglong)uVar6 * (ulonglong)0x51EB851FU >> 0x24);
        uVar12 = uVar6 + 2;
        if (param_6 != 0x1000) {
            uVar6 = uVar12 * param_6;
            uVar12 = uVar6 >> 0xc;
            uVar9 = uVar6 & 0xfff;
            if (0x800 < uVar9) {
                uVar12 = uVar12 + 1;
            }
        }
        sub_DllBattle_000718D0(uVar6,uVar9);
        sub_DllBattle_00071748(0x42,0);
        sub_DllBattle_000716F0(param_1_l,0x83);
        iVar8 = sub_DllBattle_00071668(0x42);
        if (iVar8 == 0) {
            sub_DllBattle_000715CC();
            cVar11 = *(unsigned char *)(*(int *)(param_1_l + 0x1c) + 1);
        } else {
            sub_DllBattle_000715CC();
            cVar11 = '\0';
        }
        unsigned char cVar1 = *(unsigned char *)(param_4 + 3);
        if (cVar11 != '\x01') {
            if (cVar11 == '\x02' || cVar11 == '\x05') {
                if (cVar1 == '\t') {
                    goto LAB_0006fe74;
                }
                if (cVar1 != '\n') {
                    goto LAB_0006fe90;
                }
                goto LAB_0006fe58;
            }
            if (cVar11 == '\x06') {
                goto LAB_0006fe44;
            }
        } else {
LAB_0006fe44:;
            if (cVar1 == '\t') {
LAB_0006fe58:;
                iVar8 = 0x1800;
            } else {
                if (cVar1 != '\n') {
                    goto LAB_0006fe90;
                }
LAB_0006fe74:;
                iVar8 = 0x800;
            }
            uVar6 = uVar12 * iVar8;
            uVar12 = uVar6 >> 0xc;
            if (0x800 < (uVar6 & 0xfff)) {
                uVar12 = uVar12 + 1;
            }
        }
LAB_0006fe90:;
        if (cVar1 != 0) {
            uVar12 = (uint)((ulonglong)(uVar12 * 0xf) * (ulonglong)uVar3 >> 0x23);
        }
        iVar8 = sub_DllBattle_00000868(*(undefined4 *)(*(int *)(param_1_l + 4) + 0x10),7);
        if (iVar8 == 0) {
            if (param_8 == 0) {
                iVar8 = sub_DllBattle_000003E0(*(undefined4 *)(data_001092B0 + 0x54),0x10);
                uVar6 = 100U - iVar8 & 0xffff;
            } else {
                uVar6 = 0x55;
            }
            uVar12 = (uint)((ulonglong)(uVar12 * uVar6) * (ulonglong)0x51EB851FU >> 0x25);
        }
        if (*(unsigned char *)(param_4 + 3) != '\x12') {
            uVar10 = sub_DllBattle_00075DB4(param_2_c);
            uVar7 = 0x1000;
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(2,*(undefined1 *)(param_2 + 0x19));
            sub_DllBattle_00071748(0x53,uVar10);
            sub_DllBattle_000716F0(param_1_l,0x48);
            iVar8 = sub_DllBattle_00071668(0x53);
            if (iVar8 != 0) {
                uVar7 = 0x1800;
            }
            sub_DllBattle_0007180C(0x45,iVar8 != 0);
            sub_DllBattle_0007126C(0x36,uVar7);
            sub_DllBattle_000716F0(param_1_l,0x49);
            iVar8 = sub_DllBattle_00071668(0x36);
            sub_DllBattle_000715CC();
            uVar6 = uVar12 * iVar8;
            uVar12 = uVar6 >> 0xc;
            if (0x800 < (uVar6 & 0xfff)) {
                uVar12 = uVar12 + 1;
            }
        }
        uVar6 = sub_DllBattle_000A7580(uVar12,param_5);
        if (iVar5 == 1) {
            uVar9 = sub_DllBattle_0007399C(param_2_c);
            bVar13 = uVar9 == 4;
            if (bVar13) {
                uVar9 = (uint)abStack_28[0];
            }
            if (bVar13 && uVar9 == 0) {
                uVar6 = (uint)((ulonglong)(uVar6 * 0x32) * (ulonglong)0x51EB851FU >> 0x25);
            }
        }
        sub_DllBattle_0006D9E0(0x36,0x1000,0x29,0x20000);
        sub_DllBattle_0007126C(0x33,uVar6);
        sub_DllBattle_000716F0(param_1_l,0x4f);
        iVar8 = sub_DllBattle_00071668(0x36);
        iVar33 = sub_DllBattle_00071668(0x33);
        uVar6 = MulFix12(iVar33, iVar8);
        if (uVar6 == 0) {
            uVar6 = 1;
        }
    }
    sub_DllBattle_000716F0(param_1_l,0x50);
    sub_DllBattle_000715CC();
    *param_10 = (short)uVar6;
    return uStack_2c;
}

