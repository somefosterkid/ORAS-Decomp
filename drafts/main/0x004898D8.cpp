//@flags: fpreg
//! 0x004898D8 sub_main_004898D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004CD17C(void);
//! 0x004898D8 sub_main_004898D8
extern "C" void sub_main_004898D8(int *param_1,undefined4 param_2,int param_3,int *param_4)
{
  int* param_4_c32;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = sub_main_004CD17C();
  param_4_c32 = param_4;
  if (iVar1 >= 0) {
    int *p = param_1 + iVar1 * 0x18 + param_3 * 4;
    iVar2 = param_4_c32[1];
    iVar3 = param_4_c32[2];
    iVar4 = param_4_c32[3];
    p[0xcb2] = *param_4_c32;
    p[0xcb3] = iVar2;
    p[0xcb4] = iVar3;
    p[0xcb5] = iVar4;
    (**(code **)(*param_1 + 0x50))(param_1, iVar1, param_3, p + 0xb1a);
    return;
  }
  return;
}
