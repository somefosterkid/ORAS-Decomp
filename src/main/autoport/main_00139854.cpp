//@flags: O2
//! 0x00139854 sub_main_00139854
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00139854 sub_main_00139854
extern "C" void sub_main_00139854(int *param_1,undefined4 *param_2)
{
  u8 cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  cVar1 = (*(char *)&param_1[0x20]);
  switch (cVar1) {
  case '\x01':
      {
                    /* WARNING: Could not recover jumptable at 0x001392bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(u8 **)param_1 + 0x80))(param_1);
    return;
      }
      break;
  case '\x02':
      {
  iVar2 = (**(code **)(*(u8 **)param_1 + 0x84))(param_1);
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  *(undefined4 *)(iVar2 + 0x10c) = *param_2;
  *(undefined4 *)(iVar2 + 0x110) = uVar4;
  *(undefined4 *)(iVar2 + 0x114) = uVar5;
  return;
      }
      break;
  default:
      {
    if (cVar1 == '\x03') {
      iVar2 = (**(code **)(*(u8 **)param_1 + 0x88))(param_1);
      uVar4 = *param_2;
      uVar5 = param_2[1];
      uVar6 = param_2[2];
      puVar3 = (undefined4 *)(iVar2 + 0xd8);
    }
    else {
      if (cVar1 == '\x04') {
      iVar2 = (**(code **)(*(u8 **)param_1 + 0x8c))(param_1);
      uVar4 = *param_2;
      uVar5 = param_2[1];
      uVar6 = param_2[2];
      puVar3 = (undefined4 *)(iVar2 + 0xdc);
} else {
        return;
      }
}
    *puVar3 = uVar4;
    puVar3[1] = uVar5;
    puVar3[2] = uVar6;
    return;
      }
      break;
  }
}

