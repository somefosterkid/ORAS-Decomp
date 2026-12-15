//! 0x003F63EC sub_main_003F63EC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004E3790(int param_1,uint *param_2,uint param_3);
extern "C" void sub_main_003F63EC(int param_1)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  iVar1 = *(int *)(param_1 + 0x3af8);
  if ((iVar1 == 0) || (iVar1 = iVar1 + -1, *(int *)(param_1 + 0x3af8) = iVar1, iVar1 == 0)) {
    while (iVar1 = sub_main_004E3790(param_1,&uStack_10,0), iVar1 != 0) {
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffff7;
    }
    *(uint *)(param_1 + 14000) = *(uint *)(param_1 + 14000) & 0xfffffffd;
  }
  return;
}

