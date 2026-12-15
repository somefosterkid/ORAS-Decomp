//! 0x003E0A50 sub_main_003E0A50
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00153310(...);
extern "C" undefined4 sub_main_003B63DC(int param_1,uint param_2);
extern "C" void sub_main_003E0A50(u8 *param_1,undefined4 param_2,u8 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_3 + 0x14);
  uVar1 = sub_main_003B63DC(uVar2,param_4);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined1 *)(param_1 + 0x24) = 0;
  uVar1 = sub_main_00153310();
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  uVar1 = sub_main_003B63DC(uVar2,param_4);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  return;
}

