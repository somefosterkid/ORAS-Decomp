//! DllGts:0x00003530 sub_DllGts_00003530
#include "types.h"
#include "Unk_DllGts_vtable_00020368.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllGts_00003530(Unk_DllGts_vtable_00020368 *param_1)
{
  u16 iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  iVar1 = param_1->field_10 * 8;
  uVar2 = *(uint *)(iVar1 + 0x1da2c);
  pcVar4 = *(code **)(iVar1 + 0x1da28);
  if ((uVar2 & 1) != 0) {
    pcVar4 = *(code **)((u8 *)pcVar4 + *(int *)(param_1->unk_5 + ((int)uVar2 >> 1) + -5));
  }
  uVar2 = (*pcVar4)();
  param_1->field_10 = uVar2;
  if (uVar2 == 3) {
    if (param_1->field_4 != 0) {
      *(undefined1 *)param_1->field_C = 10;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

