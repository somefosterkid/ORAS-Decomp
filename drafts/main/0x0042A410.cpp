//! 0x0042A410 sub_main_0042A410
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00677EA0[];
extern u8 data_0067CEA0[];
extern u8 data_00681EA0[];
extern u8 data_00686EA0[];
extern u8 data_00686F10[];
extern "C" undefined4 sub_main_0042A410(undefined4 param_1,int param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(data_00686F10 + param_2 * 4);
  if ((iVar1 == 0) || (*(int *)(data_00677EA0 + 0x18) != iVar1)) {
    if ((iVar1 == 0) || (*(int *)(data_0067CEA0 + 0x34) != iVar1)) {
      if ((iVar1 == 0) || (*(int *)(data_00681EA0 + 0x50) != iVar1)) {
        if ((iVar1 == 0) || (*(int *)(data_00686EA0 + 0x6c) != iVar1)) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

