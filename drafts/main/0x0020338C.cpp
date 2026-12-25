//! 0x0020338C sub_main_0020338C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001788F4(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern int data_00203248;
extern int data_0059DF68;
extern "C" bool sub_main_0020338C(u8 *param_1,undefined4 param_2,uint param_3)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  bVar3 = param_3 <= (uint)(*(int *)(iVar1 + 0x10) - iVar2);
  if (!bVar3) {
    *(undefined1 *)(param_1 + 4) = 1;
    param_3 = *(int *)(iVar1 + 0x10) - iVar2;
  }
  if (param_3 != 0) {
    if (*(uint *)(iVar1 + 0x10) < iVar2 + param_3) {
      sub_main_001788F4(data_0059DF68,0xdd,data_00203248,0);
    }
    else {
      sub_main_00300CDC(param_2,*(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0xc) + iVar2);
    }
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  }
  return bVar3;
}

