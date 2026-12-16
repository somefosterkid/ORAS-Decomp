//! DllColosseum:0x000024D8 sub_DllColosseum_000024D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllColosseum_00000260(...);
extern "C" undefined4 sub_DllColosseum_00000268(...);
extern "C" int sub_DllColosseum_00000270(...);
extern "C" int sub_DllColosseum_00000360(...);
extern "C" void sub_DllColosseum_000024D8(u8 *param_1,int param_2)
{
  undefined4 uVar1;
  
  sub_DllColosseum_00000360(*(undefined4 *)(param_1 + 0x5c),1,param_2,1,1);
  if (param_2 == 1) {
    sub_DllColosseum_00000260(param_1,2,10,0x2e);
    sub_DllColosseum_00000260(param_1,2,0x16,0x2e);
    sub_DllColosseum_00000260(param_1,2,0x161,0x2e);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0xbc,0);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0xc2,0);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0xce,0);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0xd4,0);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0xda,0);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0xfe,0);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0x104,0);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0, 0);
    return;
  }
  if (param_2 == 2) {
    sub_DllColosseum_00000260(param_1,2,10,0x2b);
    sub_DllColosseum_00000260(param_1,2,0x16,0x2b);
    sub_DllColosseum_00000260(param_1,2,0x161,0x2b);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0xbc,1);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0xc2,1);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0xce,1);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0xd4,1);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0xda,1);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0xfe,1);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0x104,1);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000270(uVar1,2,0,1);
    return;
  }
  return;
}

