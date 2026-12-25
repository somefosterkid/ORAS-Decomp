//! 0x00241654 sub_main_00241654
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int param_1);
extern "C" void sub_main_0017EA10(int *);
extern "C" void sub_main_00241654(int *param_1,Unk_main_vtable_005D66D0 *param_2)
{
  int iVar1;
  undefined8 uVar2;
  
  sub_main_0017E9BC((int)(param_1 + 1));
  iVar1 = *param_1;
  *(Unk_main_vtable_005D66D0 **)(*(int *)(iVar1 + 4) + *(int *)(iVar1 + 0x10) * 4) = param_2;
  uVar2 = ((uint)((*(int *)(iVar1 + 0x10) + 1)) % (uint)(*(Unk_main_vtable_005D66D0 **)(iVar1 + 0x1c)));

  *(int *)(iVar1 + 0x10) = (int)((ulonglong)uVar2 >> 0x20);
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
  sub_main_0017EA10(param_1 + 1);
  return;
}

