//! DllTradelist:0x00003F34 sub_DllTradelist_00003F34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTradelist_00007384(int param_1,int param_2,undefined4 param_3,undefined4 param_4);
extern u8 data_00003F7C[];
extern "C" int sub_DllTradelist_00003F34(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x2758);
  if ((iVar2 = *piVar1 + 1) <= 0x3C) {
    param_1 = 0x13;
  }
  *piVar1 = iVar2;
  if (0x3c < iVar2) {
    sub_DllTradelist_00007384(*(undefined4 *)(data_00003F7C + param_1),9,param_1 + 0x28a0,0x3c4);
    param_1 = 0x14;
  }
  return param_1;
}

