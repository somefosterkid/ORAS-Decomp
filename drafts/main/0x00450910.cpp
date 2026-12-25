//! 0x00450910 sub_main_00450910
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_0062F7D4[];
extern "C" void sub_main_0013DA98(...);
extern "C" uint sub_main_00451440(undefined4 *, int, int, int, int);
extern "C" void sub_main_00450910(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)
{
  undefined4 *param_1_c = param_1;
  uint uVar1;
  int iVar2;
  
  if (*(int *)(*data_0062F7D4 + 4) == 3) {
    if (param_4 < 2) goto LAB_00450784;
  }
  else if (param_4 == 1) {
LAB_00450784:
    iVar2 = 0;
    goto LAB_00450788;
  }
  iVar2 = 1;
LAB_00450788:
  uVar1 = sub_main_00451440(param_1_c,*param_1_c,0x71,param_3,param_4);
  sub_main_0013DA98(param_1_c,param_2,*param_1_c,uVar1 & 0xff | (iVar2 << 2 | 2U) << 8,0);
  return;
}

