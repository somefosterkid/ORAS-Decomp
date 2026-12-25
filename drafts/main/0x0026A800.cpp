//! 0x0026A800 sub_main_0026A800
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059CFB8[];
extern "C" int sub_main_00171FCC(int, int);
extern "C" int sub_main_0017F058(s32, s32);
extern "C" void sub_main_0026A66C(u8 *, undefined4 *, s32, s32);
extern "C" undefined4 sub_main_0026A800(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = sub_main_0017F058(0, 0);
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 != 0) {
    uStack_28 = param_5;
    uVar2 = (**(code **)(**(int **)(param_1 + 0x7c) + 0xc))
                      (*(int **)(param_1 + 0x7c),param_2,param_3,param_4);
    return uVar2;
  }
  uStack_28 = ((undefined4)0x80010004);
  uStack_24 = ((undefined4)data_0059CFB8);
  uStack_20 = 0x6f;
  sub_main_0026A66C(param_1,&uStack_28, 0, 0);
  return 0;
}

