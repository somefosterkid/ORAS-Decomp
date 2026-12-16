//! 0x0046E724 sub_main_0046E724
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003B3984(...);
extern "C" undefined4 sub_main_003B4BC8(...);
extern "C" int sub_main_004D3024(...);
extern "C" uint sub_main_004EA8E0(...);
extern "C" int sub_main_004EAA38(...);
extern "C" uint sub_main_004EAB28(...);
//! 0x0046E724 sub_main_0046E724
extern "C" void sub_main_0046E724(undefined4 param_1,byte *param_2)
{
  byte* param_2_c72 = param_2;
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte abStack_30 [32];
  
  iVar1 = sub_main_004D3024(param_1,2);
  if (iVar1 == 0) {
    sub_main_004EAA38(param_2,abStack_30);
    sub_main_003B4BC8(param_1,abStack_30);
    uVar2 = sub_main_004EAB28(param_2_c72);
    uVar3 = sub_main_004EA8E0(param_2_c72);
    sub_main_003B3984(param_1,uVar2 + uVar3 * 0x100 & 0xffff);
  }
  return;
}

