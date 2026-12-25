//! 0x0027A8E4 sub_main_0027A8E4
// fuzzy twin of DllField:0x00070CF8 sub_DllField_00070CF8 (tools/g6/fuzzytwin.py, similarity 0.909)
// fuzzy twin of 0x0026EB20 sub_main_0026EB20 (tools/g6/fuzzytwin.py, similarity 0.867)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017F3C8(u8 *, int);
extern "C" void sub_main_0027A8E4(u8 *param_1)
{
  int iVar1;
  
  iVar1 = sub_main_0017F3C8(param_1 + 8,0x80000);
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1C) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  return;
}