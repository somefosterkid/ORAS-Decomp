//! 0x00181B94 sub_main_00181B94
#include "types.h"
#include "main/Unk_0033303C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0033303C(...);
extern "C" void sub_main_00181B94(int param_1,uint param_2,byte param_3)
{
  uint param_2_c = param_2;
  Unk_0033303C *self;
  int iVar1;
  
  iVar1 = 0;
  do {
    if (param_2_c == 0) {
      return;
    }
    if ((((param_2_c & 1) != 0) && (iVar1 < 0x10)) &&
       (self = *(Unk_0033303C **)(param_1 + iVar1 * 4 + 0x90), self != (Unk_0033303C *)0x0)) {
      sub_main_0033303C(self,param_3,self,sub_main_0033303C);
    }
    iVar1 = iVar1 + 1;
    param_2_c = param_2_c >> 1;
  } while (iVar1 < 0x10);
  return;
}

