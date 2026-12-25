//@flags: O2
//! DllTradelist:0x00005EC8 sub_DllTradelist_00005EC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000458(...);
extern u8 data_DllTradelist_0000C000[];
extern u8 data_0000C005[];
extern "C" void sub_DllTradelist_00005EC8(u8 *param_1,int param_2,int param_3)
{
  u8 *param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = sub_DllTradelist_00000458(*(undefined4 *)(*(int *)(param_1_c + 0xcc) + 0xc));
  iVar3 = *(int *)(param_1_c + 0x10c0) + param_2;
  *(int *)(param_1_c + 0x10c0) = iVar3;
  if (iVar3 < 0) {
    *(int *)(param_1_c + 0x10c0) = iVar1;
  }
  else if (iVar1 < iVar3) {
    *(undefined4 *)(param_1_c + 0x10c0) = 0;
  }
  if (param_2 < 0) {
    if (*(int *)(param_1_c + 0x10c0) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 5;
    }
    *(undefined4 *)(param_1_c + 0x10b8) = uVar2;
  }
  else {
    *(undefined4 *)(param_1_c + 0x10b8) = 0;
  }
  if (param_3 == 0) {
    *(uint *)(param_1_c + 0x10bc) = (uint)*(byte *)(data_0000C005 + *(int *)(param_1_c + 0x10bc));
    return;
  }
  if (*(int *)(param_1_c + 0x10c0) == 0) {
    *(uint *)(param_1_c + 0x10bc) = (uint)*(byte *)(data_DllTradelist_0000C000 + *(int *)(param_1_c + 0x10bc));
  }
  return;
}

