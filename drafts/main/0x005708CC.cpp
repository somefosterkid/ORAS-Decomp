//! 0x005708CC sub_main_005708CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int);
extern "C" void sub_main_0028A23C(...);
extern "C" int sub_main_002980F0(int, int);
#include "proto/sub_main_00160F18.h"
extern "C" void sub_main_005708CC(int *param_1,int param_2,undefined4 param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar1;
  
  uVar1 = param_1[2] - *param_1;
  iVar6 = param_1[1];
  iVar2 = (int)((longlong)(int)uVar1 * -0x7bdef7bd + ((ulonglong)uVar1 << 0x20) >> 0x20);
  uVar4 = (iVar2 >> 7) - (iVar2 >> 0x1f);
  uVar1 = iVar6 - *param_1;
  iVar3 = (int)((longlong)(int)uVar1 * -0x7bdef7bd + ((ulonglong)uVar1 << 0x20) >> 0x20);
  iVar2 = iVar3 >> 7;
  if (!((uint)(iVar2 - (iVar3 >> 0x1f)) < uVar4)) {
    iVar2 = (int)((longlong)(int)uVar1 * -0x7bdef7bd + ((ulonglong)uVar1 << 0x20) >> 0x20);
    uVar4 = (iVar2 >> 7) - (iVar2 >> 0x1f);
    uVar1 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
    if (uVar1 < uVar4 + 0x20) {
      uVar1 = uVar4 + 0x20;
    }
    iVar2 = uVar1 * 0xf8;
    _Z12sub_00184910j();
    iVar3 = iVar2;
    for (iVar6 = *param_1; iVar6 != param_2; iVar6 = iVar6 + 0xf8) {
      if (iVar3 != 0) {
        sub_main_0028A23C(iVar3,iVar6);
      }
      iVar3 = iVar3 + 0xf8;
    }
    iVar6 = (int)((longlong)(param_2 - *param_1) * -0x7bdef7bd +
                  ((ulonglong)(uint)(param_2 - *param_1) << 0x20) >> 0x20);
    iVar6 = iVar2 + ((iVar6 >> 7) - (iVar6 >> 0x1f)) * 0xf8;
    if (iVar6 != 0) {
      sub_main_0028A23C(iVar6,param_3);
    }
    iVar3 = param_1[1];
    iVar6 = (int)((longlong)(param_2 - *param_1) * -0x7bdef7bd +
                  ((ulonglong)(uint)(param_2 - *param_1) << 0x20) >> 0x20);
    iVar6 = iVar2 + ((iVar6 >> 7) - (iVar6 >> 0x1f)) * 0xf8;
    for (; param_2 != iVar3; param_2 = param_2 + 0xf8) {
      iVar6 = iVar6 + 0xf8;
      if (iVar6 != 0) {
        sub_main_0028A23C(iVar6,param_2);
      }
    }
    puVar5 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)param_1[1];
  for (puVar1 = (undefined4 *)*param_1; puVar1 != puVar7; puVar1 = puVar1 + 6) {
    undefined4 * puVar1_t33 = puVar1;
    (**(code **)*puVar1_t33)(puVar1_t33);
  }
  sub_main_00160F18(*param_1);
    *param_1 = iVar2;
    param_1[1] = iVar2 + ((iVar6 >> 7) - (iVar6 >> 0x1f)) * 0xf8 + 0xf8;
    param_1[2] = iVar2 + uVar1 * 0xf8;
    return;
  }
  else {
    param_1[1] = iVar6 + 0xf8;
    if (iVar6 != 0) {
      sub_main_0028A23C(iVar6,iVar6 + -0xf8,uVar4,iVar2,param_1,param_2);
    }
    iVar2 = iVar6 + -0xf8;
    while (param_2 != iVar2) {
      iVar6 = iVar6 + -0xf8;
      iVar2 = iVar2 + -0xf8;
      sub_main_002980F0(iVar6,iVar2);
    }
    sub_main_002980F0(param_2,param_3);
    return;
  }
}

