//! 0x001531AC sub_main_001531AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00168DCC(int param_1);
extern "C" void sub_main_00168E3C(int param_1);
extern "C" undefined2 sub_main_001531AC(int param_1)
{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (!(*(int *)(param_1 + 4) != 0)) {
      return uVar1;
  }
    sub_main_00168E3C(param_1);
    if ((*(ushort *)(*(int *)(param_1 + 8) + 4) & 4) == 0) {
      iVar2 = *(int *)(param_1 + 4);
    }
    else {
      iVar2 = 0x694418;
    }
    uVar1 = *(undefined2 *)(iVar2 + 8);
    sub_main_00168DCC(param_1);
  return uVar1;
}

