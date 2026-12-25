//! 0x001D2C90 sub_main_001D2C90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined1 sub_main_0015EC24(int, int);
extern "C" void sub_main_001A3D54(...);
extern "C" void sub_main_001A4500(...);
extern "C" void sub_main_001D3000(int);
extern "C" int sub_main_00200CE0(byte *);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_0052A20C(int);
extern "C" void sub_main_0052A24C(void);
extern "C" void sub_main_0052A3CC(void);
extern "C" void sub_main_0052A628(...);
extern "C" void sub_main_0052A6E0(void);
extern int data_001D2FB8;
extern int data_00596734;
extern uint data_001D2FC0;
extern uint data_005F66C0;
extern int data_001D2FC8;
extern int data_001D2FCC;
extern undefined4 * data_006398F8;
extern int data_0063B2D0;
extern undefined2 data_005F6748;
extern u8 data_0059673E[];
extern undefined2 * data_001D2FE0;
extern int data_006482E4;
extern int data_001D2FE8;
extern int data_00660B14;
extern int data_00654314;
extern int data_00668390;
extern undefined2 * data_0063B360;
extern int data_006482D8;
extern "C" void sub_main_001D2C90(int param_1)
{
  undefined2 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte bStack_27;
  byte bStack_26;
  byte bStack_25;
  byte bStack_21;
  
  uVar6 = data_005F66C0;
  uVar13 = data_001D2FC0;
  iVar5 = data_00596734;
  iVar4 = data_001D2FB8;
  *(int *)(data_001D2FB8 + 0x28) = param_1;
  *(int *)(iVar4 + 0x2c) = param_1 << 4;
  pbVar12 = (byte *)(iVar5 + (uint)*(byte *)(iVar4 + 0xc) * 2);
  *(uint *)(iVar4 + 0x30) = (uint)*pbVar12 * param_1 + (uint)pbVar12[1] + 0xc;
  pbVar12 = (byte *)(iVar5 + (uint)*(byte *)(iVar4 + 0xd) * 2);
  *(uint *)(iVar4 + 0x34) = (uint)*pbVar12 * param_1 + (uint)pbVar12[1] + 0xc;
  uVar2 = (ulonglong)uVar13 * (ulonglong)(param_1 + 1);
  uVar13 = (uint)(uVar2 >> 0x20);
  lVar3 = (ulonglong)uVar6 * (ulonglong)uVar13 +
          ((ulonglong)(((int)uVar13 >> 0x1f) * uVar6) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar6 * (uVar2 & 0xffffffff) >> 0x20)));
  *(int *)(iVar4 + 0x38) = param_1 * 8 + 0xc;
  *(longlong *)(iVar4 + 0x78) = lVar3;
  uVar8 = sub_main_0015EC24(0x120,param_1);
  *(undefined1 *)(iVar4 + 0xe) = uVar8;
  *(ulonglong *)(iVar4 + 0x80) = lVar3 + ((ulonglong)uVar6 * (ulonglong)data_001D2FC8 >> 0x20);
  sub_main_003016E0(data_001D2FCC,400);
  sub_main_001D3000(param_1);
  puVar7 = data_006398F8;
  *data_006398F8 = 0;
  puVar7[1] = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  puVar7[6] = 0;
  puVar7[7] = 0;
  puVar7[8] = 0;
  puVar7[9] = 0;
  puVar7[10] = 0;
  puVar7[2] = 0;
  puVar7[0xb] = 0;
  puVar7[0xc] = 0;
  sub_main_0052A6E0();
  iVar5 = data_0063B2D0;
  uVar13 = 0;
  do {
    sub_main_0052A20C(uVar13);
    sub_main_0052A628(iVar5 + uVar13 * 0x108);
    uVar13 = uVar13 + 1;
  } while (uVar13 < 0xf);
  sub_main_0052A24C();
  sub_main_0052A3CC();
  *(undefined4 *)(iVar4 + 0x5c) = 8;
  *(undefined4 *)(iVar4 + 0x60) = 0;
  puVar10 = data_0063B360;
  puVar11 = data_001D2FE0;
  iVar5 = ((int)data_0059673E);
  iVar14 = ((int)data_0059673E) + -0x1a;
  iVar15 = ((int)data_0059673E) + 0x42;
  uVar1 = (undefined2)data_005F6748;
  {
    byte bStack_28;
    if (*(char *)(iVar4 + 0x14) == '\x01') {
      *data_0063B360 = 0xb;
      puVar10[1] = 0x7000;
      puVar10[2] = uVar1;
      puVar10[3] = 2;
      puVar10[4] = 10;
      iVar9 = sub_main_00200CE0(&bStack_28);
      if (-1 < iVar9) {
        puVar11 = (undefined2 *)(iVar5 + (bStack_28 & 0xf) * 4);
        puVar10[1] = puVar11[1];
        iVar5 = data_006482D8;
        puVar10[2] = *puVar11;
        puVar10[3] = *(undefined2 *)(iVar14 + (bStack_27 >> 1 & 6));
        puVar10[4] = *(undefined2 *)(iVar5 + (bStack_27 & 3) * 2);
        *(uint *)(iVar4 + 0x5c) = bStack_21 & 0xf;
        *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar15 + (uint)(bStack_21 >> 4) * 4);
      }
      sub_main_001A3D54(data_0063B360 + 6);
    }
    else {
      *data_001D2FE0 = 3;
      puVar11[3] = 2;
      puVar11[1] = 0x7000;
      puVar11[2] = uVar1;
      iVar9 = sub_main_00200CE0(&bStack_28);
      if (-1 < iVar9) {
        puVar10 = (undefined2 *)(iVar5 + (bStack_26 & 0xf) * 4);
        puVar11[1] = puVar10[1];
        puVar11[2] = *puVar10;
        puVar11[3] = *(undefined2 *)(iVar14 + (bStack_25 & 3) * 2);
        *(uint *)(iVar4 + 0x5c) = bStack_21 & 0xf;
        *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar15 + (uint)(bStack_21 >> 4) * 4);
      }
      sub_main_001A4500(data_006482E4,data_001D2FE0);
    }
  }
  sub_main_003016E0(data_00660B14,data_001D2FE8);
  sub_main_003016E0(data_00654314,0xc800);
  sub_main_0015EBE0(data_00668390,0xd00);
  *(undefined4 *)(iVar4 + 0x4c) = 0;
  *(undefined4 *)(iVar4 + 0x54) = 0;
  *(undefined4 *)(iVar4 + 0x58) = 0;
  *(undefined4 *)(iVar4 + 0x50) = 0;
  return;
}

