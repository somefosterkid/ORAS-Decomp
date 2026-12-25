//! 0x001FCF6C sub_main_001FCF6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_00616EA8[];
extern u8 data_0066E1F0[];
extern "C" uint sub_main_0010F354(uint param_1);
extern "C" void sub_main_00160294(int param_1);
extern "C" void sub_main_0016035C(...);
extern "C" int sub_main_001FF37C(void);
extern "C" uint sub_main_001FFE2C(undefined4 param_1);
extern "C" uint sub_main_001FCF6C(int param_1)
{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  pcVar1 = data_00616EA8;
  uVar5 = ((uint)0xC8A10BF0);
  uVar4 = 0;
  if ((*data_00616EA8 != '\0') || (iVar3 = sub_main_001FF37C(), iVar3 != 0)) {
    sub_main_00160294(((undefined4)data_0066E1F0));
    uVar2 = ((undefined4)data_0066E1F0);
    if (param_1 != 0) {
      iVar3 = sub_main_001FF37C();
      uVar4 = ((uint)0xC8810BEA);
      if (iVar3 == 0 && pcVar1[4] == '\0') goto LAB_001fce20;
      uVar4 = sub_main_001FFE2C(0xe);
    }
    if (pcVar1[1] == '\0') {
      sub_main_0016035C(uVar2);
      return uVar5;
    }
    if (pcVar1[2] != '\0') {
      uVar4 = sub_main_0010F354(0);
      if ((uVar4 & 0x80000000) != 0) {
LAB_001fce20:
        sub_main_0016035C(uVar2);
        return uVar4;
      }
      pcVar1[2] = '\0';
    }
    uVar5 = uVar4;
    sub_main_0016035C(uVar2);
  }
  return uVar5;
}

