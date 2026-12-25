//@flags: O2
//! 0x002A3E8C sub_main_002A3E8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_002A3E8C(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_24;
  uint uStack_20;
  ushort uStack_1c;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    param_5[0xf] = param_1;
    *(undefined1 *)((int)param_5 + 0x35) = 2;
    *param_5 = param_2;
    param_5[1] = param_3;
    uVar4 = *(undefined4 *)(param_4 + 8);
    uVar5 = *(undefined4 *)(param_4 + 0xc);
    uVar6 = *(undefined4 *)(param_4 + 0x10);
    uVar7 = *(undefined4 *)(param_4 + 0x14);
    uVar8 = *(undefined4 *)(param_4 + 0x18);
    uVar9 = *(undefined4 *)(param_4 + 0x1c);
    param_5[5] = *(undefined4 *)(param_4 + 4);
    param_5[6] = uVar4;
    param_5[7] = uVar5;
    param_5[8] = uVar6;
    param_5[9] = uVar7;
    param_5[10] = uVar8;
    param_5[0xb] = uVar9;
    { int sb0 = param_1 + 0x14; param_5[2] = 0;
    piVar3 = *(int **)(sb0 + 0x28);
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    uStack_24 = 0;
    if (*(char *)(sb0 + 0x18) == '\0') {
      iVar1 = (**(code **)(*piVar3 + 0x20))(piVar3,param_2,param_3,&uStack_24);
    }
    else {
      uVar2 = param_5[6];
      uStack_20 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
      uStack_1c = *(ushort *)((int)param_5 + 0x16) << 8 | *(ushort *)((int)param_5 + 0x16) >> 8;
      iVar1 = (**(code **)(**(int **)(sb0 + 0x28) + 0x10))(*(int **)(sb0 + 0x28));
    } }
    param_5[2] = uStack_24;
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        param_5[3] = 0xffffffff;
        *(undefined1 *)(param_5 + 0xd) = 2;
        *(undefined1 *)((int)param_5 + 0x35) = 0;
      }
      else if (iVar1 == 2 || iVar1 == 3) {
        *(undefined1 *)(param_5 + 0xd) = 1;
        return 0;
      }
      return 0xffffffff;
    }
  }
  param_5[3] = 0;
  *(undefined1 *)(param_5 + 0xd) = 2;
  *(undefined1 *)((int)param_5 + 0x35) = 0;
  return 0;
}

