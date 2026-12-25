//! 0x00187538 sub_main_00187538
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00183FA0(Unk_main_vtable_005DAE24 *, int *, int);
extern "C" void sub_main_00187538(int *param_1,Unk_main_vtable_005DAE24 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  iVar1 = param_1[5];
  (**(code **)(*param_1 + 8))(param_1,0x61e4a8,1);
  uVar3 = param_1[5] & 0x3f;
  uVar2 = 0x40 - uVar3;
  if (uVar2 < 8) {
    puVar6 = (undefined4 *)((int)param_1 + uVar3 + 0x18);
    uVar4 = 4 - ((uint)puVar6 & 3);
    uVar7 = uVar4 & 3;
    if (uVar7 != 0) {
      puVar5 = (undefined4 *)((int)param_1 + uVar3 + 0x17);
      if ((uVar4 & 1) != 0) {
        *(undefined1 *)puVar6 = 0;
        puVar5 = puVar6;
      }
      for (uVar3 = uVar7 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)((int)puVar5 + 1) = 0;
        puVar5 = (undefined4 *)((int)puVar5 + 2);
        *(undefined1 *)puVar5 = 0;
      }
      puVar6 = (undefined4 *)((int)puVar6 + uVar7);
      uVar2 = uVar2 - uVar7;
    }
    for (; 3 < uVar2; uVar2 = uVar2 - 4) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    (**(code **)(*param_1 + 0x1c))(param_1);
    uVar3 = 0;
    uVar2 = 0x40;
  }
  else if (uVar2 < 9) goto LAB_00187710;
  puVar6 = (undefined4 *)((int)param_1 + uVar3 + 0x18);
  uVar4 = 4 - ((uint)puVar6 & 3);
  uVar7 = uVar4 & 3;
  uVar2 = uVar2 - 8;
  if (uVar7 != 0) {
    puVar5 = (undefined4 *)((int)param_1 + uVar3 + 0x17);
    if ((uVar4 & 1) != 0) {
      *(undefined1 *)puVar6 = 0;
      puVar5 = puVar6;
    }
    for (uVar3 = uVar7 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)((int)puVar5 + 1) = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 2);
      *(undefined1 *)puVar5 = 0;
    }
    puVar6 = (undefined4 *)((int)puVar6 + uVar7);
    uVar2 = uVar2 - uVar7;
  }
  for (; 3 < uVar2; uVar2 = uVar2 - 4) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar6 = 0;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
LAB_00187710:
  param_1[0x14] = iVar1 << 3;
  param_1[0x15] = 0;
  (**(code **)(*param_1 + 0x1c))(param_1);
  sub_main_00183FA0(param_2,param_1 + 1,0x10);
  return;
}

