//! DllSparring:0x000133BC sub_DllSparring_000133BC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSparring_000008B8(...);
extern "C" bool sub_DllSparring_000133BC(u8 *param_1, s32 af_p1)
{
  int iVar1;
  
  iVar1 = sub_DllSparring_000008B8(param_1 + 0xc, af_p1);
  return iVar1 != 0;
}

