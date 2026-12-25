//@flags: fpreg
//! 0x003B6C58 sub_main_003B6C58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" int sub_main_00133150(...);
extern "C" uint sub_main_0015EC24(uint param_1,uint param_2);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" void sub_main_003B6C38();
extern undefined4 data_005D6184[];
extern u8 data_006124E0[];
extern "C" void sub_main_003B6C58(int *param_1,int *param_2,undefined4 param_3,int *param_4)
{
  int *param_1_c = param_1;
  undefined4 *puVar1;
  u8 iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  s8 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  iVar3 = param_4[1] - *param_4 >> 3;
  param_1_c[1] = iVar3;
  puVar1 = (undefined4 *)sub_main_00184910(iVar3 * 0x34 + 8);
  iVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x34;
    puVar1[1] = iVar3;
    iVar2 = sub_main_0010018C(puVar1 + 2,((int)&sub_main_003B6C38),0x34,iVar3);
  }
  *param_1_c = iVar2;
  uVar10 = 0;
  if (param_1_c[1] != 0) {
    do {
      iVar2 = *(int *)(*param_4 + uVar10 * 8 + 4);
      iVar3 = *(int *)(*param_4 + uVar10 * 8);
      piVar7 = (int *)(*param_1_c + uVar10 * 0x34);
      piVar7[2] = iVar3;
      iVar2 = (iVar3 + 0xbU & 0xfffffffc) * iVar2;
      piVar7[1] = iVar2;
      *piVar7 = (int)param_2;
      piVar7[3] = 0;
      piVar7[4] = 0;
      uVar8 = piVar7[2] + 0xbU & 0xfffffffc;
      uVar4 = sub_main_0015EC24(iVar2,uVar8);
      uVar6 = 0;
      piVar5 = param_2;
      if (uVar4 != 0) {
        do {
          uVar6 = uVar6 + 1;
          *piVar5 = piVar7[4];
          piVar7[4] = (int)piVar5;
          piVar5 = (int *)((int)piVar5 + uVar8);
        } while (uVar6 < uVar4);
      }
      piVar7[5] = 0;
      piVar7[6] = 0;
      piVar7[10] = 0;
      piVar7[0xb] = 0;
      piVar7[0xc] = 0;
      iVar9 = piVar7[2];
      uVar4 = iVar9 + 0xb;
      iVar3 = sub_main_0015EC24(piVar7[1],uVar4 & 0xfffffffc);
      piVar7[9] = uVar4 & 0xfffffffc;
      param_2 = (int *)((int)param_2 + iVar2);
      piVar7[7] = iVar3;
      piVar7[8] = iVar9;
      uVar4 = *(uint *)(*param_4 + uVar10 * 8);
      uVar10 = uVar10 + 1;
      if ((uint)param_1_c[2] < uVar4) {
        param_1_c[2] = uVar4;
      }
    } while (uVar10 < (uint)param_1_c[1]);
  }
  *(undefined1 *)((int)param_1_c + 0xd) = 0;
  *(undefined1 *)(param_1_c + 3) = 1;
  if (*(char *)(data_006124E0 + 0x14) != '\0') {
    puVar1 = (undefined4 *)sub_main_00184910(0x10);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 * *)puVar1 = data_005D6184;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0xffffffff;
      sub_main_00133150(puVar1 + 1);
    }
    param_1_c[4] = (int)puVar1;
  }
  return;
}

