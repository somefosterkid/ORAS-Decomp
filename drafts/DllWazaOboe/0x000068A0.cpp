//! DllWazaOboe:0x000068A0 sub_DllWazaOboe_000068A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllWazaOboe_00000560(int, void *, int);
extern "C" void sub_DllWazaOboe_00000568(void* p, void* obj, u32 a);
extern "C" void sub_DllWazaOboe_000068A0(u8 *param_1,undefined4 param_2,u8 *param_3)
{
    param_1 = (u8 *)((u8 *)(param_1) - 0x1C);
  void *uVar1;
  
  uVar1 = *(void * *)(param_3 + 0x1dc);
  sub_DllWazaOboe_00000560(*(undefined4 *)(param_1 + 0x20),uVar1,0);
  sub_DllWazaOboe_00000568(*(void **)(param_1 + 0x20),uVar1,3);
  return;
}

