//@flags: O2
//! DllTradelist:0x00004C70 sub_DllTradelist_00004C70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000280(...);
extern "C" int sub_DllTradelist_000004E0(...);
extern "C" void sub_DllTradelist_00002D5C(int param_1);
extern "C" void sub_DllTradelist_00006F2C(int param_1,int param_2);
extern "C" undefined4 sub_DllTradelist_00004C70(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  { int sb0 = param_1 + 0x2758; iVar2 = *(int *)(sb0 + 0x0) + 1;
  *(int *)(sb0 + 0x0) = iVar2; }
  if (iVar2 <= 5) {
    uVar1 = 0x18;
  }
  else {
    sub_DllTradelist_00002D5C(param_1);
    piVar3 = (int *)(param_1 + 0x2730);
    { undefined1 *at_0 = (undefined1 *)(*piVar3 + 0x128); *at_0 = 1; }
    sub_DllTradelist_00006F2C(*piVar3,0);
    sub_DllTradelist_000004E0(*(undefined4 *)(*piVar3 + 0x12d0),2,1);
    sub_DllTradelist_00000280(*piVar3,1);
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar1;
}

