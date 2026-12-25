//@flags: O2
//! 0x00451440 sub_main_00451440
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_0011EAF4(...);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_main_00139A34(int *, int, int);
extern "C" int sub_main_0013FA78(int, int, int);
extern int data_0045162C;
extern u8 data_00630CB0[];
extern u8 data_005F4F00[];
extern "C" undefined4 sub_main_00451440(u8 *param_1,undefined4 param_2,uint param_3,uint param_4)
{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint ir_r12;
  
  bVar2 = false;
  uVar7 = param_4;
  if (*(ushort *)(data_0045162C + 8) == param_3) {
    piVar8 = *(int **)(data_0045162C + 0xc);
LAB_0045129c:
    if (piVar8 != (int *)0x0) goto LAB_004513e4;
  }
  else {
    uVar4 = 1;
    do {
      iVar6 = data_0045162C + uVar4 * 0x10;
      ir_r12 = (uint)*(ushort *)(iVar6 + 8);
      if (ir_r12 == param_3) {
        piVar8 = *(int **)(data_0045162C + uVar4 * 0x10 + 0xc);
        goto LAB_0045129c;
      }
      uVar7 = (uint)*(ushort *)(iVar6 + 0x18);
      if (uVar7 == param_3) {
        piVar8 = *(int **)(data_0045162C + uVar4 * 0x10 + 0x1c);
        goto LAB_0045129c;
      }
      uVar4 = uVar4 + 2;
    } while (uVar4 < 0xd);
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 != 0) {
    uVar7 = *(uint *)(iVar6 + 0xc);
  }
  if (iVar6 != 0 && uVar7 != 0) {
    uVar4 = uVar7 & 1;
    if (uVar4 != 0) {
      ir_r12 = *(uint *)(iVar6 + 0x14);
    }
    uVar5 = 0;
    if (uVar4 != 0) {
      do {
        if (*(ushort *)(ir_r12 + uVar5 * 0x10 + 8) == param_3) {
          piVar8 = *(int **)(ir_r12 + uVar5 * 0x10 + 0xc);
          goto LAB_00451350;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
    }
    if (uVar4 < uVar7) {
      iVar6 = *(int *)(iVar6 + 0x14);
      do {
        if (*(ushort *)(iVar6 + uVar4 * 0x10 + 8) == param_3) {
          iVar3 = uVar4 * 0x10 + 0xc;
LAB_0045134c:
          piVar8 = *(int **)(iVar6 + iVar3);
LAB_00451350:
          if (piVar8 != (int *)0x0) goto LAB_004513e4;
          break;
        }
        if (*(ushort *)(iVar6 + uVar4 * 0x10 + 0x18) == param_3) {
          iVar3 = uVar4 * 0x10 + 0x1c;
          goto LAB_0045134c;
        }
        uVar4 = uVar4 + 2;
      } while (uVar4 < uVar7);
    }
  }
  iVar6 = sub_main_0013FA78(0x28,*(undefined4 *)(param_1 + 0xc),1);
  if (iVar6 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    uVar9 = (**(code **)(**(int **)(param_1 + 0xc) + 0x34))(*(int **)(param_1 + 0xc));
    bVar1 = *(byte *)(data_00630CB0 + 1);
    if (7 < bVar1) {
      sub_main_0011F074(0, 0, 0);
    }
    piVar8 = (int *)sub_main_0011EAF4(iVar6,*(undefined4 *)(data_005F4F00 + (uint)bVar1 * 4),param_3
                                      ,uVar9,0,5);
  }
  bVar2 = true;
LAB_004513e4:
  uVar9 = 0;
  if ((piVar8 != (int *)0x0) && (uVar9 = sub_main_00139A34(piVar8,param_4,param_2), bVar2)) {
    (**(code **)(*piVar8 + 4))(piVar8);
  }
  return uVar9;
}

