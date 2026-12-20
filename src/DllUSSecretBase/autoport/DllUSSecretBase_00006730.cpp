//! DllUSSecretBase:0x00006730 sub_DllUSSecretBase_00006730
#include "types.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllUSSecretBase_00006730(u8 *param_1,u8 *param_2)

{
  *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(*(u8 **)(param_2 + 4) + 8);
  *(undefined1 *)(param_1 + 0x54) = 1;
  sub_DllUSSecretBase_00008290(param_1,1,0,0,1);
  *(undefined2 *)(*(u8 **)(param_2 + 4) + 8) = 0;
  return;
}

