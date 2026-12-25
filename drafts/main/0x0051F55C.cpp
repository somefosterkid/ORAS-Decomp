//@flags: fpregO2
//! 0x0051F55C sub_main_0051F55C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D00C0(...);
extern "C" undefined4 sub_main_0051F55C(undefined4 *param_1,int param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  if (param_2 == 0) {
    uVar5 = 0xca;
    uVar3 = 0;
    uVar1 = *param_1;
  }
  else if (param_1[2] == 3) {
    if (param_1[10] == 0) {
      uVar5 = 0xde;
      uVar2 = 0x271f;
      uVar1 = *param_1;
      uVar3 = 4;
    }
    else {
      pcVar4 = *(code **)(param_1[10] + 0x20);
      if (pcVar4 != (code *)0x0) {
        uVar1 = (*pcVar4)();
        return uVar1;
      }
      uVar5 = 0xe8;
      uVar2 = 0x2719;
      uVar1 = *param_1;
      uVar3 = 5;
    }
  }
  else {
    uVar5 = 0xd4;
    uVar2 = 0x2725;
    uVar1 = *param_1;
    uVar3 = 2;
  }
  sub_main_001D00C0(uVar1,uVar2,uVar3,0,0x83, 0xE1A04001,uVar5);
  return uVar2;
}

