//! DllTrainerCase:0x00000890 sub_DllTrainerCase_00000890
#include "types.h"
#include "proto/sub_DllTrainerCase_00000198.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTrainerCase_00000890(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  
  iVar1 = sub_DllTrainerCase_00000198(param_2,0x10,0);
  if (iVar1 != 0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0xc) + 0xc))
              (*(int **)(param_1 + 0xc),*(undefined4 *)(*(u8 **)(param_1 + 8) + 0xa4));
  }
  return 1;
}

