//! 0x001D6CD8 sub_main_001D6CD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001129FC(int param_1, int *);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" int sub_main_001235A8(u32 size, void* heap);
extern "C" void sub_main_001D6C74(undefined1 *);
extern "C" void sub_main_003675F4(undefined1 *, u8 *, undefined4 *param_3);
extern "C" void sub_main_003B6720(int param_1,int param_2);
extern "C" int sub_main_00459C40(int param_1,undefined4 param_2);
extern "C" int sub_main_004D3940(int);
extern u8 data_001D6E08[];
extern "C" void sub_main_001D6CD8(undefined1 *param_1,u8 *param_2,int param_3,undefined4 *param_4, undefined1 param_5,int param_6,int *param_7)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (param_3 == 0) {
    sub_main_0011F074(0, 0, 0);
  }
  piVar7 = *(int **)(param_2 + 0x1c);
  sub_main_001D6C74(param_1);
  sub_main_003675F4(param_1,param_2,param_4);
  iVar5 = *(int *)(param_2 + 0x1c);
  iVar1 = sub_main_001235A8(0x1c,param_7);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_main_001129FC(iVar1,param_7);
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  sub_main_003B6720(uVar2,*(undefined4 *)(iVar5 + 0x14));
  puVar3 = (undefined4 *)(data_001D6E08 + param_6 * 0x18);
  uVar2 = *puVar3;
  uVar4 = puVar3[1];
  uVar9 = puVar3[2];
  uVar6 = puVar3[3];
  uVar8 = puVar3[4];
  *(undefined4 *)(param_1 + 0x40) = puVar3[5];
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  *(undefined4 *)(param_1 + 0x34) = uVar9;
  *(undefined4 *)(param_1 + 0x38) = uVar6;
  *(undefined4 *)(param_1 + 0x3c) = uVar8;
  iVar1 = sub_main_001235A8(0x1c,param_7);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_main_001129FC(iVar1,param_7);
  }
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  sub_main_003B6720(uVar2,param_3);
  param_1[1] = param_5;
  *param_1 = 0;
  iVar1 = sub_main_004D3940(*(undefined4 *)(param_1 + 0x4c));
  if (iVar1 != 0) {
    iVar1 = *piVar7;
    uVar2 = (**(code **)(*param_7 + 0x34))(param_7);
    iVar1 = sub_main_00459C40(iVar1 + 0x2f798,uVar2);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x40;
    }
  }
  return;
}

