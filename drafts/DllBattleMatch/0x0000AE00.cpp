//! DllBattleMatch:0x0000AE00 sub_DllBattleMatch_0000AE00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleMatch_0000018C(...);
extern "C" undefined8 sub_DllBattleMatch_00000584(...);
extern "C" undefined8 sub_DllBattleMatch_0000058C(...);
extern "C" int sub_DllBattleMatch_00000594(...);
extern "C" undefined4 sub_DllBattleMatch_000005AC(...);
extern "C" int sub_DllBattleMatch_000006C4(...);
extern "C" int * sub_DllBattleMatch_0000070C(...);
extern "C" int sub_DllBattleMatch_000009B4(...);
extern "C" int sub_DllBattleMatch_000009C4(...);
extern "C" int sub_DllBattleMatch_000009EC(...);
extern "C" int sub_DllBattleMatch_000009F4(...);
extern "C" undefined4 sub_DllBattleMatch_000009FC(...);
extern "C" int sub_DllBattleMatch_00000A04(...);
extern "C" void sub_DllBattleMatch_00000A0C(void* obj);
extern "C" int sub_DllBattleMatch_00000A14(...);
extern "C" int sub_DllBattleMatch_00000A1C(...);
extern "C" int sub_DllBattleMatch_00000A24(...);
extern "C" undefined4 sub_DllBattleMatch_00000A2C(...);
extern "C" int sub_DllBattleMatch_00000A34(...);
extern "C" undefined4 sub_DllBattleMatch_00000A3C(...);
extern "C" int sub_DllBattleMatch_00000A44(...);
extern "C" void sub_DllBattleMatch_0000D264(...);
extern "C" void sub_DllBattleMatch_0000D368(...);
extern "C" void sub_DllBattleMatch_0000D498(...);
extern "C" void sub_DllBattleMatch_0000DC04(...);
extern "C" int * sub_DllBattleMatch_0000E160(int *param_1);
extern "C" void sub_DllBattleMatch_0000E1FC(...);
extern "C" int sub_DllBattleMatch_0000E3F4(...);
extern "C" void sub_DllBattleMatch_0000E53C(...);
extern "C" int sub_DllBattleMatch_0001008C(undefined4 *param_1);
extern undefined4 data_0000B284;
extern undefined4 data_0000B28C;
extern undefined4 data_0000B290;
extern int data_0000B294;
extern undefined4 data_0000B298;
extern int data_0000B29C;
extern undefined4 data_0000B2AC;
extern int data_0000B604;
extern int data_0000B608;
extern int data_0000B60C;
extern int data_0000B610;
extern int data_0000B614;
extern int data_0000B618;
extern int data_0000B620;
extern int data_0000B628;
extern int data_0000B630;
extern "C" undefined4 sub_DllBattleMatch_0000AE00(u8 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [8];
  undefined2 uStack_1a8;
  undefined1 auStack_184 [84];
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  undefined1 uStack_124;
  undefined1 uStack_123;
  undefined1 uStack_122;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined2 uStack_10e;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_f8;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined4 uStack_c0;
  undefined4 *puStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_98 [2];
  undefined4 auStack_90 [2];
  undefined4 uStack_88;
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [12];
  
  sub_DllBattleMatch_000006C4();
  iStack_60 = sub_DllBattleMatch_000009C4();
  iStack_5c = **(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x129a0;
  if (iStack_60 == 0) {
    uVar2 = 1;
  }
  else {
    uStack_1b8 = data_0000B284;
    iVar3 = sub_DllBattleMatch_000009EC(auStack_1b0);
    iVar3 = sub_DllBattleMatch_000009F4(iVar3 + 0xc,0);
    iStack_ec = 0;
    iStack_e8 = 0;
    iStack_e4 = 0;
    iVar3 = sub_DllBattleMatch_0000E3F4(iVar3 + 0x20,0,&iStack_ec);
    sub_DllBattleMatch_0000018C(iStack_ec);
    uStack_e0 = 0;
    uStack_dc = 0;
    iStack_d8 = 0;
    iVar3 = sub_DllBattleMatch_0000E3F4(iVar3 + 0x14,0,&uStack_e0);
    puVar8 = (undefined4 *)(iVar3 + -0x48);
    sub_DllBattleMatch_0000018C(uStack_e0);
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
    { int sb0 = iVar3 + 0x20; *(undefined4 *)(sb0 + 0x8) = 0;
    uVar5 = data_0000B28C;
    *(undefined4 *)(sb0 + 0xC) = 0;
    uVar2 = 0xFFFFU;
    *(undefined4 *)(sb0 + 0x10) = 0; }
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined4 *)(iVar3 + 0x38) = uVar5;
    *(short *)(iVar3 + 0x3c) = (short)uVar2;
    uVar2 = data_0000B290;
    *(undefined1 *)(iVar3 + 0x3e) = 1;
    *puVar8 = uVar2;
    *(undefined4 *)(iVar3 + -0x44) = 0;
    uVar2 = sub_DllBattleMatch_000009FC(auStack_30,&data_0000B294);
    sub_DllBattleMatch_00000A04(iVar3 + -0x40,uVar2);
    sub_DllBattleMatch_00000A0C(auStack_30);
    *(undefined2 *)(iVar3 + -0x38) = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uVar2 = sub_DllBattleMatch_0000E3F4(auStack_c8,3,&uStack_a4);
    sub_DllBattleMatch_00000A14(iVar3 + -0x14,uVar2);
    uVar2 = data_0000B298;
    auStack_c8[0] = data_0000B298;
    sub_DllBattleMatch_0000018C(uStack_c0);
    sub_DllBattleMatch_0000018C(uStack_a4);
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uVar4 = sub_DllBattleMatch_0000E3F4(auStack_c8,3,&uStack_a4);
    sub_DllBattleMatch_00000A14(iVar3,uVar4);
    auStack_c8[0] = uVar2;
    sub_DllBattleMatch_0000018C(uStack_c0);
    sub_DllBattleMatch_0000018C(uStack_a4);
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined2 *)(iVar3 + 0x18) = 0x5a;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    puStack_40 = (undefined4 *)0x0;
    puStack_3c = (undefined4 *)0x0;
    uStack_38 = 0;
    sub_DllBattleMatch_0000E1FC(puVar8,&puStack_40);
    puVar1 = puStack_3c;
    for (puVar7 = puStack_40; puVar7 != puVar1; puVar7 = puVar7 + 2) {
      (**(code **)*puVar7)(puVar7);
    }
    uStack_1bc = (undefined4)(((u32)uStack_1bc & ~(0xFFU << 24)) | (((u32)((char)((ushort)((u16)((ulonglong)(uStack_1bc) >> 16)) >> 8)) & 0xFFU) << 24));
    sub_DllBattleMatch_0000018C(puStack_40);
    sub_DllBattleMatch_00000A1C(iVar3 + -0x34);
    uStack_1bc = (undefined4)(((u32)uStack_1bc & ~(0xFFFFFFU << 0)) | (((u32)(((u32)(1) << 16 | (u32)(u16)((short)0xFFFFU))) & 0xFFFFFFU) << 0));
    uStack_1c0 = uVar5;
    sub_DllBattleMatch_00000A24(iVar3 + 0x38,&uStack_1c0);
    iStack_e8 = 0;
    iStack_e4 = 0;
    uStack_e0 = 0;
    uStack_dc = 0;
    iStack_d8 = 0;
    uStack_d4 = 0;
    uStack_d0 = 0;
    sub_DllBattleMatch_0000E160(&iStack_e8);
    sub_DllBattleMatch_0000DC04(puVar8,&iStack_e8);
    if (iStack_d8 != 0) {
      aiStack_98[0] = iStack_d8;
      uStack_a8 = *(undefined4 *)(iStack_d8 + 8);
      sub_DllBattleMatch_0000D498(auStack_74,&iStack_e8,&uStack_a8,aiStack_98);
      *(int *)(iStack_d8 + 0xc) = iStack_e4;
      iStack_e4 = iStack_d8;
      piVar6 = (int *)iStack_e8;
      while (iStack_e8 = (int)piVar6, piVar6 != (int *)0x0) {
        iStack_e8 = *piVar6;
        sub_DllBattleMatch_0000018C(piVar6[2]);
        sub_DllBattleMatch_0000018C(piVar6);
        piVar6 = (int *)iStack_e8;
      }
    }
    uStack_1a8 = 0xc9;
    uStack_1b4 = 0x2e40;
    uVar5 = sub_DllBattleMatch_00000A2C(auStack_50,&data_0000B29C);
    sub_DllBattleMatch_00000A04(auStack_1b0,uVar5);
    sub_DllBattleMatch_00000A0C(auStack_50);
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uVar5 = sub_DllBattleMatch_0000E3F4(auStack_90,0,&uStack_6c);
    sub_DllBattleMatch_00000A14(auStack_184,uVar5);
    auStack_90[0] = uVar2;
    sub_DllBattleMatch_0000018C(uStack_88);
    sub_DllBattleMatch_0000018C(uStack_6c);
    uVar2 = data_0000B2AC;
    uStack_d4 = 1;
    iStack_ec = 0;
    uStack_1c0 = 0;
    uStack_1bc = 0;
    sub_DllBattleMatch_0000E160(&iStack_108);
    uStack_124 = 0x10;
    uStack_123 = 4;
    uStack_122 = 0;
    uStack_114 = uStack_d4;
    auStack_130[0] = 0;
    uStack_120 = 0;
    iStack_11c = iStack_ec;
    uStack_118 = 0;
    uStack_110 = 0;
    uStack_10e = 0;
    uStack_128 = uVar2;
    sub_DllBattleMatch_0000D368(auStack_48,&iStack_108,auStack_130);
    uStack_124 = 0x10;
    uStack_123 = 0;
    auStack_130[0] = 1;
    uStack_122 = 2;
    uStack_118 = 0;
    uStack_114 = 0;
    uStack_120 = uStack_1c0;
    iStack_11c = uStack_1bc;
    uStack_110 = 0xf;
    uStack_10e = 0;
    uStack_128 = uVar2;
    sub_DllBattleMatch_0000D368(auStack_48,&iStack_108,auStack_130);
    sub_DllBattleMatch_0000DC04(&uStack_1b8,&iStack_108);
    puStack_b4 = (undefined4 *)0x0;
    puStack_b0 = (undefined4 *)0x0;
    uStack_ac = 0;
    sub_DllBattleMatch_00000594(&iStack_ec,data_0000B608,&data_0000B604);
    uVar2 = sub_DllBattleMatch_00000A2C(&iStack_d8,&iStack_ec);
    sub_DllBattleMatch_0000E53C(&puStack_b4,uVar2);
    sub_DllBattleMatch_00000A0C(&iStack_d8);
    uVar9 = sub_DllBattleMatch_00000584(iStack_5c);
    sub_DllBattleMatch_00000594(&iStack_ec,data_0000B60C,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20))
    ;
    uVar2 = sub_DllBattleMatch_00000A2C(&iStack_d8,&iStack_ec);
    sub_DllBattleMatch_0000E53C(&puStack_b4,uVar2);
    sub_DllBattleMatch_00000A0C(&iStack_d8);
    uVar9 = sub_DllBattleMatch_0000058C(*(undefined4 *)(param_1 + 0x18));
    sub_DllBattleMatch_00000594(&iStack_ec,data_0000B60C,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20))
    ;
    uVar2 = sub_DllBattleMatch_00000A2C(&iStack_d8,&iStack_ec);
    sub_DllBattleMatch_0000E53C(&puStack_b4,uVar2);
    sub_DllBattleMatch_00000A0C(&iStack_d8);
    piVar6 = (int *)sub_DllBattleMatch_0000070C(*(undefined4 *)(param_1 + 0x18));
    iVar3 = sub_DllBattleMatch_000009B4(*(undefined4 *)(param_1 + 0x18));
    sub_DllBattleMatch_00000594(&iStack_ec,data_0000B608,&data_0000B610,iVar3 + *piVar6);
    uVar2 = sub_DllBattleMatch_00000A2C(&iStack_d8,&iStack_ec);
    sub_DllBattleMatch_0000E53C(&puStack_b4,uVar2);
    sub_DllBattleMatch_00000A0C(&iStack_d8);
    uVar2 = sub_DllBattleMatch_000005AC(*(undefined4 *)(param_1 + 0x24),0x19);
    sub_DllBattleMatch_00000594(&iStack_ec,data_0000B608,&data_0000B614,uVar2);
    uVar2 = sub_DllBattleMatch_00000A2C(&iStack_d8,&iStack_ec);
    sub_DllBattleMatch_0000E53C(&puStack_b4,uVar2);
    sub_DllBattleMatch_00000A0C(&iStack_d8);
    iStack_ec = 0;
    iStack_e8 = 0;
    iStack_e4 = 0;
    sub_DllBattleMatch_00000A34(*(undefined4 *)(param_1 + 0x18),&iStack_ec);
    if (iStack_ec != iStack_e8) {
      uStack_1bc = 6;
      uStack_1c0 = 0;
      sub_DllBattleMatch_0000D264(param_1,&puStack_b4,&iStack_ec,&data_0000B618);
      uStack_1c0 = 7;
      uStack_1bc = 0xd;
      sub_DllBattleMatch_0000D264(param_1,&puStack_b4,&iStack_ec,&data_0000B620);
      uStack_1c0 = 0xe;
      uStack_1bc = 0x14;
      sub_DllBattleMatch_0000D264(param_1,&puStack_b4,&iStack_ec,&data_0000B628);
      uStack_1c0 = 0x15;
      uStack_1bc = 0x19;
      sub_DllBattleMatch_0000D264(param_1,&puStack_b4,&iStack_ec,&data_0000B630);
    }
    sub_DllBattleMatch_0000018C(iStack_ec);
    sub_DllBattleMatch_0000E1FC(&uStack_1b8,&puStack_b4);
    uVar2 = sub_DllBattleMatch_00000A3C(*(undefined4 *)(param_1 + 0x30));
    iVar3 = sub_DllBattleMatch_00000A44(iStack_60,&uStack_1b8,uVar2,0);
    puVar1 = puStack_b0;
    puVar7 = puStack_b4;
    if (iVar3 == 0) {
      for (; puVar7 != puVar1; puVar7 = puVar7 + 2) {
        (**(code **)*puVar7)(puVar7);
      }
      sub_DllBattleMatch_0000018C(puStack_b4);
      if (iStack_f8 != 0) {
        iStack_ec = iStack_f8;
        uStack_1bc = *(undefined4 *)(iStack_f8 + 8);
        sub_DllBattleMatch_0000D498(&iStack_e8,&iStack_108,&uStack_1bc,&iStack_ec);
        *(undefined4 *)(iStack_f8 + 0xc) = uStack_104;
        piVar6 = (int *)iStack_108;
        while (iStack_108 = (int)piVar6, piVar6 != (int *)0x0) {
          iStack_108 = *piVar6;
          sub_DllBattleMatch_0000018C(piVar6[2]);
          sub_DllBattleMatch_0000018C(piVar6);
          piVar6 = (int *)iStack_108;
        }
      }
      sub_DllBattleMatch_0001008C(&uStack_1b8);
      return 1;
    }
    for (; puVar7 != puVar1; puVar7 = puVar7 + 2) {
      (**(code **)*puVar7)(puVar7);
    }
    sub_DllBattleMatch_0000018C(puStack_b4);
    if (iStack_f8 != 0) {
      iStack_ec = iStack_f8;
      uStack_1bc = *(undefined4 *)(iStack_f8 + 8);
      sub_DllBattleMatch_0000D498(&iStack_e8,&iStack_108,&uStack_1bc,&iStack_ec);
      *(undefined4 *)(iStack_f8 + 0xc) = uStack_104;
      piVar6 = (int *)iStack_108;
      while (iStack_108 = (int)piVar6, piVar6 != (int *)0x0) {
        iStack_108 = *piVar6;
        sub_DllBattleMatch_0000018C(piVar6[2]);
        sub_DllBattleMatch_0000018C(piVar6);
        piVar6 = (int *)iStack_108;
      }
    }
    sub_DllBattleMatch_0001008C(&uStack_1b8);
    uVar2 = 0;
  }
  return uVar2;
}

