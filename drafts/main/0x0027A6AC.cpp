//! 0x0027A6AC sub_main_0027A6AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00271C4C(int param_1);
extern "C" undefined4 sub_main_0027A6AC(int param_1,int param_2)
{
  short sVar1;
  ushort sVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if ((sVar1 = *(ushort *)(param_2 + 0x98)) == *(ushort *)(param_1 + 0x32)) {
    return 1;
  }
  if (sVar1 == *(ushort *)(param_1 + 0x34)) {
    sub_main_00271C4C(param_2);
    uVar3 = 1;
  }
  else {
    sVar2 = *(ushort *)(param_1 + 0x36);
    bVar4 = sVar1 != sVar2;
    if (bVar4) {
      sVar2 = *(ushort *)(param_1 + 0x38);
    }
    if (!bVar4 || sVar1 == sVar2) {
      return 1;
    }
    if (sVar1 == *(ushort *)(param_1 + 0x3a)) {
      return 1;
    }
    uVar3 = 0;
  }
  return uVar3;
}

