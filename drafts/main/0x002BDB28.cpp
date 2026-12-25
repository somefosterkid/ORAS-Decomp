//@flags: fpregO2
//! 0x002BDB28 sub_main_002BDB28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002C25B4(...);
extern "C" int sub_main_002C2640(...);
//! 0x002BDB28 sub_main_002BDB28
extern "C" undefined4 sub_main_002BDB28(u8 *param_1,undefined2 *param_2,int param_3,int param_4,uint param_5)
{
  uint param_5_c = param_5;
  undefined2 *param_2_c = param_2;
  u8 *param_1_c = param_1;
  uint uVar1;
  u8 *iVar2;
  u8 *iVar3;
  
  iVar3 = param_1_c + 0x160;
  sub_main_002C25B4(iVar3);
  uVar1 = 0;
  do {
    iVar2 = param_1_c + uVar1 * 0x18;
    if (*(int *)(iVar2 + 0x4c) == param_4 && *(int *)(iVar2 + 0x48) == param_3) {
      param_1_c = param_1_c + uVar1 * 0x18;
      if (*(ushort *)(param_1_c + 0x40) == param_5_c) {
        *param_2_c = *(undefined2 *)(param_1_c + 0x42);
        sub_main_002C2640(iVar3);
        return 1;
      }
      break;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0xc);
  u8 * iVar3_t29 = iVar3;
  sub_main_002C2640(iVar3_t29);
  return 0;
}

