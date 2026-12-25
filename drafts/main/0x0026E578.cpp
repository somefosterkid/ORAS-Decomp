//! 0x0026E578 sub_main_0026E578
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00222C70(...);
extern u8 data_005D797C[];
extern int data_005D6184;
extern u8 data_005D645C[];
#include "Unk_main_vtable_005D6B90.h"
extern int data_00020290;
extern "C" void sub_main_0026E578(s32 unused, undefined4 *param_1)
{
  int iVar1;
  
  *(int * *)unused = &data_00020290;
  iVar1 = sub_main_00222C70(unused + 0x2c);
  iVar1 = sub_main_00222C70(iVar1 + -0x70);
  *(undefined4 *)(iVar1 + -0x30) = ((int)data_005D797C);
  *(undefined4 *)(iVar1 + -0x2c) = ((int)&data_005D6184);
  return;
}

