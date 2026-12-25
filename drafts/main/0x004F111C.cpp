//! 0x004F111C sub_main_004F111C
// fuzzy twin of 0x004F11C0 sub_main_004F11C0 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010EC9C(int param_1);
extern "C" void sub_main_00125140(undefined4 param_1, undefined4 param_2, s32);
extern u8 data_0062AC64[];
extern u8 data_004F1200[];
extern u8 data_004F115C[];
extern "C" void sub_main_004F111C(u8 *param_1)
{
    param_1 = (u8 *)((u8 *)(param_1) - 0x4);
  int iVar1;
  
  if (*(char *)(param_1 + 0x8) != '\0') {
    iVar1 = sub_main_0010EC9C(*(undefined4 *)(data_0062AC64 + 4));
    if ((iVar1 < 0) && (iVar1 < 0)) {
      sub_main_00125140(iVar1,0x4f0fec, 0);
    }
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return;
}