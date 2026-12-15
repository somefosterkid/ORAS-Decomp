//! DllSequence:0x0000D5B4 sub_DllSequence_0000D5B4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_000001D8(...);
extern "C" void sub_DllSequence_0000D5B4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    sub_DllSequence_000001D8(param_2,param_1 + iVar1 * 4 + 0x2c,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  return;
}

