//! 0x0013E988 sub_main_0013E988
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_main_00132128(int param_1,int param_2,int param_3,uint param_4);
extern "C" int sub_main_0013E988(s32 unused, uint *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = ((int)0xE0800003);
  sub_main_00132128(((int)0xE0811000) + *param_1, param_1[1] + ((int)0xE0822000) + (uint)CARRY4(((int)0xE0811000),*param_1),((int)0xE0800003), 0);
  iVar1 = iVar1 / 3600000;
  iVar2 = iVar1 / 24;
  return iVar1 + iVar2 * -0x18;
}

