//! DllTradelist:0x000030BC sub_DllTradelist_000030BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTradelist_00000260(int);
extern "C" int sub_DllTradelist_00000280(int, int);
extern "C" int sub_DllTradelist_000002A8(int, int);
extern "C" int sub_DllTradelist_00000468(int, int, int, int, int);
extern "C" void sub_DllTradelist_00007608(int param_1,int param_2);
extern "C" undefined4 sub_DllTradelist_000030BC(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(char *)(0x2755U + param_1) == '\x01') {
    piVar2 = (int *)(param_1 + 0x2730);
    *(undefined1 *)(0x2755U + param_1) = 0;
    sub_DllTradelist_00007608(*piVar2,0);
    sub_DllTradelist_000002A8(*(undefined4 *)(*piVar2 + 0x12d0),1);
    *(undefined1 *)(*piVar2 + 0x12d4) = 1;
    sub_DllTradelist_00000280(*piVar2,1);
    uVar1 = sub_DllTradelist_00000260(*piVar2);
    sub_DllTradelist_00000468(uVar1,1,0,1,1);
    uVar1 = 4;
  }
  else {
    uVar1 = 0x20;
  }
  return uVar1;
}

