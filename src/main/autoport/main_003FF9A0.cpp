//! 0x003FFD0C sub_main_003FFD0C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003DC28C(...);
extern "C" bool sub_main_003FFD0C(u8 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 != 2000) {
    sub_main_003DC28C(*(undefined4 *)(param_1 + 0xc),iVar1,0,*(uint *)(param_1 + 0x58) & 0xffff,
                      *(uint *)(param_1 + 0x5c) & 0xffff,*(uint *)(param_1 + 0x60) & 0xffff,
                      *(uint *)(param_1 + 100) & 0xffff);
    *(undefined4 *)(param_1 + 0x4c) = 2000;
  }
  return iVar1 != 2000;
}

