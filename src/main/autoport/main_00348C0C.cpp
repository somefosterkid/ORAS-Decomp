//! 0x00348E44 sub_main_00348E44
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012FA94(int param_1,uint param_2);
extern "C" void sub_main_0014D098(int param_1,int param_2,uint param_3,int param_4,int param_5);
extern "C" int sub_main_004C8A0C(...);
extern "C" void sub_main_00348E44(u8 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = sub_main_004C8A0C(*(undefined4 *)(param_1 + 0x28));
  if (iVar1 == 0) {
    uVar2 = sub_main_0012FA94(param_2,param_3);
    uVar3 = 0;
    if (param_3 == 0) {
      uVar3 = sub_main_0012FA94(param_2,2);
    }
    sub_main_0014D098(*(undefined4 *)(param_1 + 0x28),param_2,param_3,uVar2,uVar3);
  }
  return;
}

