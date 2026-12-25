//! DllBattleVideoPlayer:0x00004C4C sub_DllBattleVideoPlayer_00004C4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleVideoPlayer_00000180(...);
extern "C" int sub_DllBattleVideoPlayer_000001B0(...);
extern "C" void sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleVideoPlayer_000002B0(...);
extern "C" int sub_DllBattleVideoPlayer_000002C0(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000438(...);
extern "C" int sub_DllBattleVideoPlayer_00000588(...);
extern "C" int sub_DllBattleVideoPlayer_00000590(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000598(...);
extern "C" int sub_DllBattleVideoPlayer_000005A0(...);
extern "C" int sub_DllBattleVideoPlayer_000005A8(...);
extern "C" int sub_DllBattleVideoPlayer_000005B0(...);
extern "C" int sub_DllBattleVideoPlayer_000005B8(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_000005C0(...);
extern "C" int sub_DllBattleVideoPlayer_000005C8(...);
extern "C" void sub_DllBattleVideoPlayer_00000B88(...);
extern "C" void sub_DllBattleVideoPlayer_000010E4(...);
extern "C" int * sub_DllBattleVideoPlayer_00001358(int *param_1);
extern "C" void sub_DllBattleVideoPlayer_00007EE0(...);
extern "C" int sub_DllBattleVideoPlayer_000080E8(...);
extern "C" int sub_DllBattleVideoPlayer_00009D8C(undefined4 *param_1);
extern "C" void sub_DllBattleVideoPlayer_0000DEA8(...);
extern "C" void sub_DllBattleVideoPlayer_0000EA24(...);
extern undefined4 data_000050A8;
extern undefined4 data_000050AC;
extern undefined4 data_000050B0;
extern undefined4 data_000050B4;
extern int data_000050B8;
extern undefined4 data_000050BC;
extern int data_000050C0;
extern undefined4 data_000050D0;
extern int data_000053EC;
extern int data_000053F0;
extern int data_000053F4;
extern int data_000053F8;
extern int data_000053FC;
extern int data_00005400;
extern int data_00005404;
template <class P> static inline int ihvc_0(P p) { return (**(code **)*p)(p); }
extern "C" undefined4 sub_DllBattleVideoPlayer_00004C4C(u8 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  u8 *iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ushort uVar10;
  undefined1 auStack_1c0 [8];
  undefined4 uStack_1b8;
  undefined1 uStack_1b4;
  undefined1 uStack_1b3;
  undefined1 uStack_1b2;
  int iStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 uStack_1a0;
  undefined2 uStack_19e;
  undefined4 uStack_198;
  short sStack_194;
  undefined1 uStack_192;
  int iStack_190;
  undefined4 uStack_18c;
  int iStack_180;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [8];
  undefined2 uStack_160;
  undefined1 auStack_13c [76];
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 auStack_c4 [2];
  undefined4 uStack_bc;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined1 auStack_84 [16];
  int iStack_74;
  undefined1 auStack_70 [8];
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [8];
  undefined4 auStack_50 [2];
  undefined4 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  
  sub_DllBattleVideoPlayer_000002B0();
  iStack_74 = sub_DllBattleVideoPlayer_000002C0();
  uVar5 = 0;
  if (iStack_74 != 0) {
    uStack_170 = data_000050A8;
    iVar4 = sub_DllBattleVideoPlayer_00000588(auStack_168);
    iVar4 = sub_DllBattleVideoPlayer_00000590(iVar4 + 0xc,0);
    uStack_e4 = 0;
    iStack_e0 = 0;
    iStack_dc = 0;
    iVar4 = sub_DllBattleVideoPlayer_000080E8(iVar4 + 0x20,0,&uStack_e4);
    sub_DllBattleVideoPlayer_00000180(uStack_e4);
    uStack_d8 = 0;
    uStack_d4 = 0;
    iStack_d0 = 0;
    iVar4 = sub_DllBattleVideoPlayer_000080E8(iVar4 + 0x14,0,&uStack_d8);
    puVar9 = (undefined4 *)(iVar4 + -0x48);
    sub_DllBattleVideoPlayer_00000180(uStack_d8);
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    uVar2 = data_000050B0;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    uVar5 = data_000050AC;
    *(undefined4 *)(iVar4 + 0x30) = 0;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined4 *)(iVar4 + 0x38) = uVar2;
    uVar6 = data_000050B4;
    *(short *)(iVar4 + 0x3c) = (short)uVar5;
    *(undefined1 *)(iVar4 + 0x3e) = 1;
    *puVar9 = uVar6;
    *(undefined4 *)(iVar4 + -0x44) = 0;
    uVar5 = sub_DllBattleVideoPlayer_00000598(auStack_30,&data_000050B8);
    sub_DllBattleVideoPlayer_000001B0(iVar4 + -0x40,uVar5);
    sub_DllBattleVideoPlayer_000005A0(auStack_30);
    *(undefined2 *)(iVar4 + -0x38) = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uVar5 = sub_DllBattleVideoPlayer_000080E8(auStack_c4,3,&uStack_98);
    sub_DllBattleVideoPlayer_000005A8(iVar4 + -0x14,uVar5);
    uVar5 = data_000050BC;
    auStack_c4[0] = data_000050BC;
    sub_DllBattleVideoPlayer_00000180(uStack_bc);
    sub_DllBattleVideoPlayer_00000180(uStack_98);
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uVar6 = sub_DllBattleVideoPlayer_000080E8(auStack_c4,3,&uStack_98);
    sub_DllBattleVideoPlayer_000005A8(iVar4,uVar6);
    auStack_c4[0] = uVar5;
    sub_DllBattleVideoPlayer_00000180(uStack_bc);
    sub_DllBattleVideoPlayer_00000180(uStack_98);
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined2 *)(iVar4 + 0x18) = 0x5a;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    puStack_68 = (undefined4 *)0x0;
    puStack_64 = (undefined4 *)0x0;
    uStack_60 = 0;
    sub_DllBattleVideoPlayer_000010E4(puVar9,&puStack_68);
    puVar3 = puStack_64;
    for (puVar8 = puStack_68; puVar8 != puVar3; puVar8 = puVar8 + 2) {
      ihvc_0(puVar8);
    }
    sub_DllBattleVideoPlayer_00000180(puStack_68);
    sub_DllBattleVideoPlayer_000005B0(iVar4 + -0x34);
    uStack_e8 = uVar2;
    uStack_e4 = (undefined4)(((u32)uStack_e4 & ~(0xFFFFFFU << 0)) | (((u32)(((u32)(1) << 16 | (u32)(u16)((short)data_000050AC))) & 0xFFFFFFU) << 0));
    sub_DllBattleVideoPlayer_000005B8(iVar4 + 0x38,&uStack_e8);
    iStack_e0 = 0;
    iStack_dc = 0;
    uVar10 = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    iStack_d0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    sub_DllBattleVideoPlayer_00001358(&iStack_e0);
    sub_DllBattleVideoPlayer_00000B88(puVar9,&iStack_e0);
    if (iStack_d0 != 0) {
      iStack_88 = iStack_d0;
      uStack_8c = *(undefined4 *)(iStack_d0 + 8);
      sub_DllBattleVideoPlayer_0000DEA8(auStack_84,&iStack_e0,&uStack_8c,&iStack_88);
      *(int *)(iStack_d0 + 0xc) = iStack_dc;
      iStack_dc = iStack_d0;
      piVar1 = (int *)iStack_e0;
      while (iStack_e0 = (int)piVar1, piVar1 != (int *)0x0) {
        iStack_e0 = *piVar1;
        sub_DllBattleVideoPlayer_00000180(piVar1[2]);
        sub_DllBattleVideoPlayer_00000180(piVar1);
        piVar1 = (int *)iStack_e0;
      }
    }
    uStack_160 = 200;
    uStack_16c = 0x2e40;
    uVar6 = sub_DllBattleVideoPlayer_000005C0(auStack_70,&data_000050C0);
    sub_DllBattleVideoPlayer_000001B0(auStack_168,uVar6);
    sub_DllBattleVideoPlayer_000005A0(auStack_70);
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uVar6 = sub_DllBattleVideoPlayer_000080E8(auStack_50,0,&uStack_3c);
    sub_DllBattleVideoPlayer_000005A8(auStack_13c,uVar6);
    auStack_50[0] = uVar5;
    sub_DllBattleVideoPlayer_00000180(uStack_48);
    sub_DllBattleVideoPlayer_00000180(uStack_3c);
    uVar5 = data_000050D0;
    uStack_e4 = 0;
    iStack_e0 = 0;
    uStack_e8 = 0;
    uStack_174 = 0;
    sub_DllBattleVideoPlayer_00001358(&iStack_190);
    uStack_1b4 = 0x10;
    uStack_1b3 = 0;
    iStack_1b0 = iStack_e0;
    auStack_1c0[0] = 0;
    uStack_1b2 = 0;
    iStack_1ac = uStack_e4;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    uStack_1a0 = 0;
    uStack_19e = 0;
    uStack_1b8 = uVar5;
    sub_DllBattleVideoPlayer_0000EA24(auStack_58,&iStack_190,auStack_1c0);
    uStack_1b4 = 0x10;
    uStack_1b3 = 0;
    auStack_1c0[0] = 1;
    uStack_1b2 = 2;
    iStack_1b0 = uStack_e8;
    iStack_1ac = uStack_174;
    uStack_1a8 = 0;
    uStack_1a0 = 0xf;
    uStack_1a4 = 0;
    uStack_19e = 0;
    uStack_1b8 = uVar5;
    sub_DllBattleVideoPlayer_0000EA24(auStack_58,&iStack_190,auStack_1c0);
    sub_DllBattleVideoPlayer_00000B88(&uStack_170,&iStack_190);
    puStack_b0 = (undefined4 *)0x0;
    puStack_ac = (undefined4 *)0x0;
    uStack_a8 = 0;
    sub_DllBattleVideoPlayer_00007EE0(param_1,&puStack_b0,1,&data_000053EC);
    sub_DllBattleVideoPlayer_00007EE0(param_1,&puStack_b0,0);
    sub_DllBattleVideoPlayer_00007EE0(param_1,&puStack_b0,1,0);
    sub_DllBattleVideoPlayer_00007EE0(param_1,&puStack_b0,0,&data_000053F0);
    sub_DllBattleVideoPlayer_00007EE0(param_1,&puStack_b0,0,&data_000053F4);
    sub_DllBattleVideoPlayer_00007EE0(param_1,&puStack_b0,0,&data_000053F8);
    sub_DllBattleVideoPlayer_00007EE0(param_1,&puStack_b0,0,&data_000053FC);
    sub_DllBattleVideoPlayer_00007EE0(param_1,&puStack_b0,0,&data_00005400);
    sub_DllBattleVideoPlayer_00007EE0(param_1,&puStack_b0,0,&data_00005404);
    sub_DllBattleVideoPlayer_000010E4(&uStack_170,&puStack_b0);
    sStack_194 = 0xffff;
    uStack_192 = 1;
    iVar4 = 0;
    uStack_198 = uVar2;
    do {
      iVar7 = param_1 + iVar4 * 0x10;
      if (*(char *)(iVar7 + 0x208) == '\0') {
        uVar10 = (ushort)iVar4 & 0xff;
        goto LAB_0000520c;
      }
      if (*(char *)(iVar7 + 0x218) == '\0') {
        uVar10 = (ushort)iVar4 + 1 & 0xff;
        goto LAB_0000520c;
      }
      iVar4 = iVar4 + 2;
    } while (iVar4 < 10);
    sub_DllBattleVideoPlayer_00000218(0, 0, 0);
LAB_0000520c:
    sStack_194 = uVar10 + 10;
    uStack_192 = 1;
    sub_DllBattleVideoPlayer_000005B8(auStack_f0,&uStack_198);
    uVar5 = sub_DllBattleVideoPlayer_00000438(*(undefined4 *)(param_1 + 0x70));
    iVar4 = sub_DllBattleVideoPlayer_000005C8(iStack_74,&uStack_170,uVar5,0);
    puVar3 = puStack_ac;
    puVar8 = puStack_b0;
    if (iVar4 == 0) {
      for (; puVar8 != puVar3; puVar8 = puVar8 + 2) {
        ihvc_0(puVar8);
      }
      sub_DllBattleVideoPlayer_00000180(puStack_b0);
      if (iStack_180 != 0) {
        uStack_e4 = iStack_180;
        uStack_e8 = *(undefined4 *)(iStack_180 + 8);
        sub_DllBattleVideoPlayer_0000DEA8(&iStack_e0,&iStack_190,&uStack_e8,&uStack_e4);
        *(undefined4 *)(iStack_180 + 0xc) = uStack_18c;
        piVar1 = (int *)iStack_190;
        while (iStack_190 = (int)piVar1, piVar1 != (int *)0x0) {
          iStack_190 = *piVar1;
          sub_DllBattleVideoPlayer_00000180(piVar1[2]);
          sub_DllBattleVideoPlayer_00000180(piVar1);
          piVar1 = (int *)iStack_190;
        }
      }
      sub_DllBattleVideoPlayer_00009D8C(&uStack_170);
      return 0;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x4f8) + 0x29) = 1;
    for (; puVar8 != puVar3; puVar8 = puVar8 + 2) {
      ihvc_0(puVar8);
    }
    sub_DllBattleVideoPlayer_00000180(puStack_b0);
    if (iStack_180 != 0) {
      uStack_e4 = iStack_180;
      uStack_e8 = *(undefined4 *)(iStack_180 + 8);
      sub_DllBattleVideoPlayer_0000DEA8(&iStack_e0,&iStack_190,&uStack_e8,&uStack_e4);
      *(undefined4 *)(iStack_180 + 0xc) = uStack_18c;
      piVar1 = (int *)iStack_190;
      while (iStack_190 = (int)piVar1, piVar1 != (int *)0x0) {
        iStack_190 = *piVar1;
        sub_DllBattleVideoPlayer_00000180(piVar1[2]);
        sub_DllBattleVideoPlayer_00000180(piVar1);
        piVar1 = (int *)iStack_190;
      }
    }
    sub_DllBattleVideoPlayer_00009D8C(&uStack_170);
    uVar5 = 1;
  }
  return uVar5;
}

