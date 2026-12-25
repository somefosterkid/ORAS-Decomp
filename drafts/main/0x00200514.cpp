//! 0x00200514 sub_main_00200514
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00200514 sub_main_00200514
extern "C" int sub_main_00200514(u8 *param_1,int param_2,undefined4 param_3,undefined1 param_4,uint param_5, uint param_6,uint param_7)
{
  u8*param_1_c = param_1;
  uint uVar1;
  uint iVar2;
  
  iVar2 = -0x1f1ef403;
  if (param_2 != 0) {
    *(int *)(param_1_c + 0x10) = param_2;
    iVar2 = 0;
  }
  if (-1 < iVar2) {
    *(undefined4 *)(param_1 + 0x18) = param_3;
    iVar2 = -0x1f1ef403;
    if (param_5 < 4) {
      iVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0x34) = param_4;
    if (param_5 < 4) {
      *(char *)(param_1 + 0x35) = (char)param_5;
    }
    if (-1 < iVar2) {
      *(char *)(param_1 + 0x6c) = (char)param_6;
      uVar1 = param_7;
      if (1 < param_7) {
        uVar1 = param_6;
      }
      *(char *)(param_1 + 0x6d) = (char)param_7;
      if (uVar1 < 2) {
        iVar2 = 0;
      }
      else {
        iVar2 = -0x1f1ef412;
      }
    }
  }
  return iVar2;
}

