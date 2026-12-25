//! DllTradelist:0x000078DC sub_DllTradelist_000078DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTradelist_00000260(...);
extern "C" int sub_DllTradelist_00000268(...);
extern int data_000079A4;
//! DllTradelist:0x000078DC sub_DllTradelist_000078DC
extern "C" void sub_DllTradelist_000078DC(s32 unused, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = data_000079A4;
  iVar3 = 0;
  do {
    undefined4 param_1_t38 = param_1;
    uVar2 = sub_DllTradelist_00000260(param_1_t38);
    sub_DllTradelist_00000268(uVar2,0,*(undefined4 *)(iVar1 + iVar3 * 8),param_3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 7);
  return;
}

