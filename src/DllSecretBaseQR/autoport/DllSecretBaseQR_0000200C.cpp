//! DllSecretBaseQR:0x0000203C sub_DllSecretBaseQR_0000203C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_DllSecretBaseQR_000001A8(...);
extern "C" undefined4 sub_DllSecretBaseQR_0000203C(u8 *param_1)
{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0xc4) = 6;
  *(undefined1 *)(param_1 + 200) = 3;
  uVar1 = sub_DllSecretBaseQR_000001A8(3);
  *(undefined8 *)(param_1 + 0xd0) = uVar1;
  return 0x14;
}

