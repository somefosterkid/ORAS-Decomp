//! 0x0010E194 sub_main_0010E194
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005A4302[];
extern "C" undefined4 sub_main_0010E194(u8 *param_1,uint param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x178);
  if (param_2 == 4) {
    uVar2 = *(undefined4 *)(iVar1 + 0x80);
  }
  else if (param_2 < 3) {
    uVar2 = *(undefined4 *)(iVar1 + (uint)*(byte *)(data_005A4302 + param_2) * 4 + 0x80);
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x84);
}
  return uVar2;
}

