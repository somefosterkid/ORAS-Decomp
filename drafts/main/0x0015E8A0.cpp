//@flags: O2
//! 0x0015E8A0 sub_main_0015E8A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(void);
extern "C" void sub_main_0015E8A0(int *param_1,undefined4 *param_2,undefined4 *param_3)
{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  puVar2 = (undefined4 *)param_1[1];
  uVar1 = (int)puVar2 - *param_1 >> 2;
  if (!((uint)(param_1[2] - *param_1 >> 2) <= uVar1)) {
    param_1[1] = (int)(puVar2 + 1);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-1];
    }
    puVar3 = puVar2 + -1;
    iVar6 = (int)puVar3 - (int)param_2;
    if (0 < iVar6 >> 2) {
      if (iVar6 * 0x20000000 < 0) {
        puVar3 = puVar2 + -2;
        puVar2 = puVar2 + -1;
        *puVar2 = *puVar3;
      }
      for (iVar6 = iVar6 >> 3; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2[-1] = puVar3[-1];
        puVar3 = puVar3 + -2;
        puVar2 = puVar2 + -2;
        *puVar2 = *puVar3;
      }
    }
    *param_2 = *param_3;
    return;
  }
  else {
    uVar7 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
    if (uVar7 < uVar1 + 0x20) {
      uVar7 = uVar1 + 0x20;
    }
    puVar2 = (undefined4 *)(uVar7 << 2);
    _Z12sub_00184910j();
    puVar4 = puVar2;
    for (puVar3 = (undefined4 *)*param_1; puVar3 != param_2; puVar3 = puVar3 + 1) {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar3;
      }
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)(((int)param_2 - *param_1 & 0xfffffffcU) + (int)puVar2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_3;
    }
    puVar4 = (undefined4 *)param_1[1];
    puVar3 = (undefined4 *)(((int)param_2 - *param_1 & 0xfffffffcU) + (int)puVar2);
    for (; param_2 != puVar4; param_2 = param_2 + 1) {
      puVar3 = puVar3 + 1;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *param_2;
      }
    }
    iVar6 = *param_1;
    iVar5 = param_1[1];
    sub_main_00160F18();
    param_1[2] = (int)(puVar2 + uVar7);
    param_1[1] = (int)(puVar2 + (iVar5 - iVar6 >> 2) + 1);
    *param_1 = (int)puVar2;
    return;
  }
}

