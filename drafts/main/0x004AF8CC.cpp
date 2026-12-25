//! 0x004AF8CC sub_main_004AF8CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017F378(...);
extern int data_00790044;
extern int data_0061006E;
extern "C" bool sub_main_004AF8CC(s32 unused2, s32 unused1, s32 unused, undefined4 param_1, u8 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_main_0017F378(*(undefined4 *)(param_2 + 4),&data_00790044);
  if ((iVar1 != 0) ||
     (iVar1 = sub_main_0017F378(*(undefined4 *)(param_2 + 4),&data_0061006E), uVar2 = 0, iVar1 != 0))
  {
    uVar2 = 1;
  }
  return uVar2;
}

