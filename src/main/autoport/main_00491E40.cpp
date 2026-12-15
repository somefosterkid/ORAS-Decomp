//! 0x00492044 sub_main_00492044
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00399354(int param_1,int param_2,int param_3,uint param_4);
extern "C" undefined2 sub_main_004CD168(int param_1);
extern "C" void sub_main_00492044(u8 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = sub_main_004CD168(*(undefined4 *)(param_1 + 4));
  if (0 < iVar1) {
    do {
      sub_main_00399354(*(undefined4 *)(param_1 + 4),iVar2,param_3,param_2);
      iVar2 = iVar2 + 1;
      iVar1 = sub_main_004CD168(*(undefined4 *)(param_1 + 4));
    } while (iVar2 < iVar1);
  }
  return;
}

