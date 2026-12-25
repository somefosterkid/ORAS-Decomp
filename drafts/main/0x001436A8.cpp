//! 0x001436A8 sub_main_001436A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160294(int param_1);
extern "C" void sub_main_0016035C(...);
extern u8 data_00687BEC[];
extern u32 data_00617A98[];
extern "C" int sub_main_001436A8(uint param_1)
{
  int iVar1;
  
  iVar1 = *data_00617A98;
  sub_main_00160294(((int)data_00687BEC));
  while( true ) {
    if (iVar1 == 0) {
      sub_main_0016035C(((int)data_00687BEC));
      return 0;
    }
    if (*(byte *)(iVar1 + 0xdc4) == param_1) break;
    iVar1 = *(int *)(iVar1 + 8);
  }
  sub_main_0016035C(((int)data_00687BEC));
  return iVar1;
}

