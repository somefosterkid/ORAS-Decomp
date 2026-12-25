//@flags: fpreg
//! 0x0041F194 sub_main_0041F194
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00354B68(...);
extern "C" void sub_main_00354D34(...);
extern "C" void sub_main_00354DCC(...);
//! 0x0041F194 sub_main_0041F194
extern "C" void sub_main_0041F194(u8 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6)
{
  undefined4 param_6_c = param_6;
  
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    sub_main_00354DCC(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                      *(undefined4 *)(param_1 + 0x14),param_2,0x5b,param_3,1);
  }
  else {
    
    sub_main_00354D34(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                      *(undefined4 *)(param_1 + 0x14),param_2,*(int *)(param_1 + 0x18),param_3,1);
  }
  sub_main_00354B68(*(undefined4 *)(param_1 + 0xc),param_2,param_4,param_5,param_6_c);
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    *(byte *)(iVar1 + (param_2 >> 3)) =
         *(byte *)(iVar1 + (param_2 >> 3)) | (1 << (param_2 & 7));
  }
  return;
}

