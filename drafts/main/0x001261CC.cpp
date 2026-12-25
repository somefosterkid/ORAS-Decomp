//! 0x001261CC sub_main_001261CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A5DC(void);
extern "C" int sub_main_0011A644(void);
extern "C" void sub_main_00124D34(uint param_1,undefined4 param_2);
extern int data_00616DDB;
extern "C" void sub_main_001261CC(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    if (data_00616DDB == '\0') {
      return;
    }
    data_00616DDB = 0;
    iVar1 = sub_main_0011A644();
    iVar3 = -0x275fd5fb;
    if (iVar1 != -0x275fd5fb) {
      iVar3 = -0x26ffe409;
    }
    if (iVar1 == -0x275fd5fb || iVar1 == iVar3) {
      return;
    }
    uVar2 = 0x12609c;
  }
  else {
    data_00616DDB = 1;
    iVar1 = sub_main_0011A5DC();
    uVar2 = 0x126060;
  }
  if (-1 < iVar1) {
    return;
  }
  sub_main_00124D34(iVar1,uVar2);
  return;
}

