//! 0x0016109C sub_main_0016109C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00188828(int param_1);
extern u8 data_006124E0[];
extern u8 data_0066A0A8[];
extern "C" void sub_main_0016109C(s32 unused, undefined2 param_1)
{
  undefined2 param_1_c = param_1;
  u8 *iVar1;
  int *piVar2;
  
  iVar1 = data_006124E0;
  if (*(char *)(data_0066A0A8 + 0xd) != '\0') {
    piVar2 = (int *)sub_main_00188828(*(undefined4 *)(data_0066A0A8 + 0x94));
    if (*piVar2 != 0) {
      *(undefined2 *)(*(int *)(iVar1 + 8) + *piVar2 * 2) = param_1_c;
      return;
    }
  }
  *(undefined2 *)(iVar1 + 0xc) = param_1_c;
  return;
}

