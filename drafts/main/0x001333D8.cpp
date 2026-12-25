//! 0x001333D8 sub_main_001333D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_001333D8(uint *param_1,int *param_2)
{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = param_2 + 2;
  if (!((int *)param_1[1] == piVar2)) {
    uVar3 = (int)piVar2 + ((*piVar2 << 1) >> 1);
  } else {
    uVar3 = 0xffffffff;
  }
  if (*param_1 < (uint)((int)param_2 + ((*param_2 << 1) >> 1))) {
    uVar1 = 0xffffffff;
  }
  else if (*param_1 >= uVar3) {
    uVar1 = 1;
  } else {
    uVar1 = 0;
  }
  return uVar1;
}

