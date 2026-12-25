//@flags: O2
//! 0x00264340 sub_main_00264340
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00163E00(...);
extern "C" undefined4 * sub_main_00163E4C(...);
extern "C" int sub_main_00179C10(...);
extern int data_005D9078;
extern undefined4 data_005D72F4;
extern "C" undefined4 * sub_main_00264340(undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [32];
  
  *param_1 = data_005D9078;
  iVar1 = sub_main_00163E00(param_1 + 4,0);
  uVar2 = data_005D72F4;
  *(undefined4 *)(iVar1 + -8) = 0;
  *(undefined4 *)(iVar1 + -0x10) = uVar2;
  *(undefined4 *)(iVar1 + -4) = 0;
  uVar2 = sub_main_00163E00(auStack_28,0);
  sub_main_00179C10(iVar1,uVar2);
  sub_main_00163E4C(auStack_28);
  return (undefined4 *)(iVar1 + -0x10);
}

