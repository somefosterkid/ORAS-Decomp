//! 0x0012BFB8 sub_main_0012BFB8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001235A8(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined2 * sub_main_0012BFB8(undefined2 *param_1, s32 af_p1)

{
  int iVar1;
  
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  iVar1 = sub_main_001235A8(0x68, af_p1);
  if (iVar1 != 0) {
    sub_main_0015EBE0(iVar1,0x68);
  }
  *(int *)(param_1 + 2) = iVar1;
  return param_1;
}

