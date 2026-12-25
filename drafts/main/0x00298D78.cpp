//@flags: fpregO2
//! 0x00298D78 sub_main_00298D78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_00559B8C(...);
extern "C" undefined4 sub_main_00298D78(u8 *param_1,uint param_2)
{
  int iVar1;
  int iVar2;
  int aiStack_28 [2];
  undefined4 auStack_20 [3];
  undefined1 auStack_14 [8];
  
  iVar1 = sub_main_0017F058();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  } else {
    iVar2 = 0;
  }
  sub_main_001736A0(auStack_20,iVar2 + 0x58);
  auStack_20[0] = ((int)data_005DAC48);
  iVar1 = *(int *)(param_1 + 0x78);
  aiStack_28[0] = iVar1;
  iVar2 = *(int *)(iVar1 + 4);
  while (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0x10) < param_2) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      aiStack_28[0] = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  if ((aiStack_28[0] == iVar1) || (param_2 < *(uint *)(aiStack_28[0] + 0x10))) {
    aiStack_28[0] = iVar1;
  }
  if (!(aiStack_28[0] == iVar1)) {
    sub_main_00559B8C(auStack_14,param_1 + 0x68,aiStack_28);
    sub_main_0017363C(auStack_20);
    return 1;
  }
  else {
    sub_main_0017363C(auStack_20);
    return 0;
  }
}

