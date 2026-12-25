//@flags: fpregO2
//! 0x002327A8 sub_main_002327A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00232858(...);
extern "C" undefined4 * sub_main_00232BE8(...);
extern "C" undefined4 sub_main_002327A8(undefined4 param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)
{
  u8 *param_2_c = param_2;
  int iVar1;
  
  *(ushort *)(param_2_c + 0x3c) = *(ushort *)(param_2_c + 0x3c) | 0x80;
  if (*(char *)(param_2_c + 0x89) == '\0') {
    *(undefined1 *)(param_2_c + 0x89) = 1;
    *(undefined1 *)(param_2_c + 0x6c) = *(undefined1 *)(param_2_c + 0x25);
    *(undefined1 *)(param_2_c + 0x6d) = *(undefined1 *)(param_2_c + 0x26);
    *(undefined2 *)(param_2_c + 0x6e) = *(undefined2 *)(param_2_c + 0x3c);
    *(undefined1 *)(param_2_c + 0x70) = *(undefined1 *)(param_2_c + 0x65);
    *(undefined1 *)(param_2_c + 0x71) = *(undefined1 *)(param_2_c + 0x84);
    *(undefined2 *)(param_2_c + 0x72) = *(undefined2 *)(param_2_c + 0x44);
    iVar1 = sub_main_00232858(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  sub_main_00232BE8(param_1,param_2_c,param_3,param_4,param_5,param_7,param_8);
  return 1;
}

