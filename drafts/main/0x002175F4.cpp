//! 0x002175F4 sub_main_002175F4
#include "types.h"
#include "Unk_main_vtable_005D7314.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00205618(...);
extern "C" int * sub_main_002649B4(...);
extern int data_005D579C;
extern "C" int * sub_main_002175F4(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *(int * *)param_1 = &data_005D579C;
  iVar1 = sub_main_00205618(param_1 + 9);
  piVar2 = sub_main_002649B4((Unk_main_vtable_005D7314 *)(iVar1 + -0x20));
  return piVar2 + -1;
}

