//@flags: O2
//! 0x00573D84 sub_main_00573D84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int);
extern "C" void sub_main_00573D84(int *param_1, undefined1 *param_2, undefined1 *param_3)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  
  puVar1 = (undefined1 *)param_1[1];
  uVar4 = (int)puVar1 - *param_1;
  if (!((uint)(param_1[2] - *param_1) <= uVar4)) {
    param_1[1] = (int)(puVar1 + 1);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    puVar5 = puVar1 + -1;
    uVar4 = (int)puVar5 - (int)param_2;
    if (0 < (int)uVar4) {
      if ((uVar4 & 1) != 0) {
        puVar5 = puVar1 + -2;
        puVar1 = puVar1 + -1;
        *puVar1 = *puVar5;
      }
      for (iVar7 = (int)uVar4 >> 1; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar1[-1] = puVar5[-1];
        puVar5 = puVar5 + -2;
        puVar1 = puVar1 + -2;
        *puVar1 = *puVar5;
      }
    }
    *param_2 = *param_3;
    return;
  }
  else {
    { uint sb0 = uVar4 + 0x20; puVar5 = (undefined1 *)(uVar4 + (uVar4 >> 1) + (uVar4 >> 3));
    puVar1 = (undefined1 *)(sb0 + 0x0);
    if ((undefined1 *)(sb0 + 0x0) <= puVar5) {
      puVar1 = puVar5;
    } }
    puVar2 = puVar1;
    _Z12sub_00184910j();
    puVar3 = puVar2;
    for (puVar5 = (undefined1 *)*param_1; puVar5 != param_2; puVar5 = puVar5 + 1) {
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = *puVar5;
      }
      puVar3 = puVar3 + 1;
    }
    if (puVar2 + ((int)param_2 - *param_1) != (undefined1 *)0x0) {
      puVar2[(int)param_2 - *param_1] = *param_3;
    }
    puVar3 = (undefined1 *)param_1[1];
    puVar5 = puVar2 + ((int)param_2 - *param_1);
    for (; param_2 != puVar3; param_2 = param_2 + 1) {
      puVar5 = puVar5 + 1;
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = *param_2;
      }
    }
    iVar7 = *param_1;
    iVar6 = param_1[1];
    sub_main_00160F18(0);
    *param_1 = (int)puVar2;
    param_1[1] = (int)(puVar2 + (iVar6 - iVar7) + 1);
    param_1[2] = (int)(puVar2 + (int)puVar1);
    return;
  }
}

