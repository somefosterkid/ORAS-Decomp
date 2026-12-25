//@flags: O2
//! 0x0038816C sub_main_0038816C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0037D6E0(...);
extern "C" void sub_main_0038816C(u8 *param_1,uint param_2,int param_3,uint param_4)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x90);
  if (iVar1 != 0) {
    param_4 = *(uint *)(iVar1 + 8);
  }
  if (iVar1 == 0 || param_4 <= param_2) {
    return;
  }
  { int c10_0 = *(int *)(iVar1 + 0xc); *(ushort *)(c10_0 + param_2 * 0x24 + 4) = (ushort)(param_3 != 0); }
  sub_main_0037D6E0();
  return;
}

