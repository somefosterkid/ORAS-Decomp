//! 0x004AB034 sub_main_004AB034
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(int, int);
extern "C" int sub_main_0017F058(void);
extern int data_004AAF44;
extern "C" void sub_main_004AB034(int *param_1,u8 *param_2)
{
  int *param_1_c = param_1;
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint auStack_28 [3];
  
  if (*(char *)(data_004AAF44 + 0x11) == '\0') {
    if ((iVar1 = sub_main_0017F058()) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    iVar1 = iVar1 + 0x58;
  }
  else {
    iVar1 = sub_main_0017F058();
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    iVar1 = iVar1 + 0x88;
  }
  sub_main_0017E9BC();
  *param_1_c = 0;
  param_1_c[1] = 0;
  param_1_c[2] = 0;
  auStack_28[1] = 0x20;
  auStack_28[0] = *(int *)(param_2 + 0xe8) - *(int *)(param_2 + 0xe4) >> 2;
  puVar2 = auStack_28;
  if (auStack_28[0] < 0x20) {
    puVar2 = auStack_28 + 1;
  }
  uVar6 = *puVar2;
  puVar3 = (undefined4 *)(uVar6 << 2);
  _Z12sub_00184910j();
  *param_1_c = (int)puVar3;
  puVar5 = *(undefined4 **)(param_2 + 0xe8);
  for (puVar4 = *(undefined4 **)(param_2 + 0xe4); puVar4 != puVar5; puVar4 = puVar4 + 1) {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar4;
    }
    puVar3 = puVar3 + 1;
  }
  param_1_c[1] = *param_1_c + (*(int *)(param_2 + 0xe8) - *(int *)(param_2 + 0xe4) >> 2) * 4;
  param_1_c[2] = *param_1_c + uVar6 * 4;
  sub_main_0017EA10(iVar1, 0);
  return;
}

