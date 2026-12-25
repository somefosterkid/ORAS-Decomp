//@flags: fpreg
//! 0x0014EC00 sub_main_0014EC00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u32 sub_main_0014EB40(int);
extern "C" void sub_main_0014EB68(uint param_1,uint param_2);
extern "C" u32 sub_main_0014FC80(undefined4 param_1,undefined4 param_2,int param_3);
extern "C" uint sub_main_00168750(uint param_1);
extern "C" int sub_main_00168780(void);
extern "C" void sub_main_00168974(undefined4 param_1);
extern "C" int sub_main_001689D4(void);
extern "C" int sub_main_00168F48(...);
extern "C" int sub_main_00168F6C(uint param_1, uint param_2, s32);
extern "C" int sub_main_00168FCC(uint param_1, uint param_2, s32);
extern uint data_0014EF90;
extern "C" void sub_main_0014EC00(int *param_1,int *param_2)
{
  int *param_1_c = param_1;
  uint uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  iVar7 = param_2[1];
  iVar8 = param_2[2];
  iVar9 = param_2[3];
  iVar10 = param_2[4];
  iVar11 = param_2[5];
  iVar12 = param_2[6];
  iVar13 = param_2[7];
  *param_1_c = *param_2;
  param_1_c[1] = iVar7;
  param_1_c[2] = iVar8;
  param_1_c[3] = iVar9;
  param_1_c[4] = iVar10;
  param_1_c[5] = iVar11;
  param_1_c[6] = iVar12;
  param_1_c[7] = iVar13;
  iVar10 = param_2[0xc];
  iVar7 = param_2[8];
  iVar8 = param_2[9];
  iVar9 = param_2[10];
  iVar11 = param_2[0xb];
  param_1_c[0xd] = param_2[0xd];
  param_1_c[0xc] = iVar10;
  param_1_c[8] = iVar7;
  param_1_c[9] = iVar8;
  param_1_c[10] = iVar9;
  param_1_c[0xb] = iVar11;
  if (param_1_c[1] == -1 && *param_1_c == -1) {
    iVar7 = sub_main_00168780();
    *param_1_c = iVar7;
    param_1_c[1] = 0;
  }
  if (param_1_c[4] == -1 && param_1_c[5] == -1) {
    iVar7 = sub_main_00168780();
    param_1_c[4] = iVar7;
    param_1_c[5] = 0;
  }
  iVar7 = param_1_c[2];
  iVar8 = param_1_c[3];
  if (iVar7 == -1 && iVar8 == 1) {
    uVar5 = sub_main_00168780();
    iVar7 = sub_main_00168FCC(param_1_c[4],uVar5, param_1_c[4]);
    param_1_c[2] = iVar7;
    param_1_c[3] = 0;
  }
  else if (iVar7 == -1 && iVar8 == 2) {
    uVar5 = sub_main_00168780();
    iVar7 = sub_main_00168F6C(param_1_c[4],uVar5, param_1_c[4]);
    param_1_c[2] = iVar7;
    param_1_c[3] = 0;
  }
  else if ((iVar7 == -1 && iVar8 == 3) && (iVar7 = 0, *(char *)((int)param_1_c + 0x23) != '\0')) {
    do {
      iVar8 = sub_main_00168780();
      param_1_c[2] = iVar8;
      param_1_c[3] = 0;
      iVar8 = sub_main_00168F48(param_1_c[4],iVar8);
      if (iVar8 != 0) break;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(byte *)((int)param_1_c + 0x23));
  }
  uVar1 = data_0014EF90;
  if (100 < *(ushort *)(param_1_c + 7)) {
    *(undefined2 *)(param_1_c + 7) = 100;
  }
  if (*(byte *)(param_1_c + 0xd) != 0) {
    if (5 < *(byte *)(param_1_c + 0xd)) {
      *(undefined1 *)(param_1_c + 0xd) = 0;
    }
    iVar8 = 0;
    iVar7 = 0;
    do {
      iVar9 = iVar8 + 1;
      iVar7 = iVar7 + 2;
      *(u16 *)((int)param_1_c + iVar8 * 2 + 0x24) = (u16)uVar1;
      iVar8 = iVar8 + 2;
      *(u16 *)((int)param_1_c + iVar9 * 2 + 0x24) = (u16)uVar1;
    } while (iVar7 < 6);
    bVar2 = 0;
    if ((char)param_1_c[0xd] != '\0') {
      do {
        do {
          uVar6 = sub_main_00168750(6);
        } while (*(ushort *)((int)param_1_c + (uVar6 & 0xff) * 2 + 0x24) != uVar1);
        *(undefined2 *)((int)param_1_c + (uVar6 & 0xff) * 2 + 0x24) = 0x1f;
        bVar2 = bVar2 + 1;
      } while (bVar2 < *(byte *)(param_1_c + 0xd));
    }
  }
  uVar6 = 0;
  do {
    if (*(ushort *)((int)param_1_c + uVar6 * 2 + 0x24) == uVar1) {
      uVar4 = sub_main_00168750(0x20);
      *(undefined2 *)((int)param_1_c + uVar6 * 2 + 0x24) = uVar4;
    }
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 < 6);
  if (*(char *)((int)param_1_c + 0x22) == -1) {
    uVar3 = sub_main_00168750(2);
    *(undefined1 *)((int)param_1_c + 0x22) = uVar3;
  }
  else if (*(char *)((int)param_1_c + 0x22) == -2) {
    uVar3 = sub_main_00168750(3);
    *(undefined1 *)((int)param_1_c + 0x22) = uVar3;
  }
  if (*(ushort *)(param_1_c + 8) == uVar1) {
    uVar4 = sub_main_00168750(0x19);
    *(undefined2 *)(param_1_c + 8) = uVar4;
  }
  if (*(char *)((int)param_1_c + 0x1a) == -1) {
    sub_main_00168974((u16)param_1_c[6]);
    iVar7 = sub_main_001689D4();
    if (iVar7 == 0) {
      sub_main_0014EB68((u16)param_1_c[6],0);
      uVar3 = sub_main_0014EB40(0x20);
      uVar3 = sub_main_00168750(uVar3);
      *(undefined1 *)((int)param_1_c + 0x1a) = uVar3;
    }
    else {
      *(undefined1 *)((int)param_1_c + 0x1a) = 0;
    }
  }
  if (!(*(u16 *)((int)param_1_c + 0x1e) != 0xff)) {
    sub_main_0014EB68((u16)param_1_c[6],*(undefined1 *)((int)param_1_c + 0x1a));
    uVar6 = sub_main_0014EB40(0x14);
    uVar4 = 0;
    if (uVar6 != 0) {
      if (uVar6 == 0xfe) {
  LAB_0014ef0c:
        uVar4 = 1;
      }
      else if (uVar6 == 0xff) {
        uVar4 = 2;
      }
      else {
        iVar7 = sub_main_00168750(0xfc);
        uVar4 = 0;
        if (iVar7 + 1U < uVar6) goto LAB_0014ef0c;
      }
    }
    *(undefined2 *)((int)param_1_c + 0x1e) = uVar4;
  }
  uVar4 = sub_main_0014FC80((u16)param_1_c[6],*(undefined1 *)((int)param_1_c + 0x1a),
                            *(ushort *)((int)param_1_c + 0x1e) & 0xff);
  *(undefined2 *)((int)param_1_c + 0x1e) = uVar4;
  if (param_1_c[0xc] == uVar1) {
    sub_main_0014EB68((u16)param_1_c[6],*(undefined1 *)((int)param_1_c + 0x1a));
    iVar7 = sub_main_0014EB40(0x16);
    param_1_c[0xc] = iVar7;
  }
  return;
}

