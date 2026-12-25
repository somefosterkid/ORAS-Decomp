//@flags: fpregO2
//! 0x0051F370 sub_main_0051F370
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D00C0(...);
extern "C" undefined4 sub_main_0051F370(undefined4 *param_1,int param_2,int param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  if (param_2 == 0 || param_3 == 0) {
    uVar2 = 0x2721;
    uVar5 = 0x115;
    uVar3 = 0;
    uVar1 = *param_1;
  }
  else if (param_1[2] == 3) {
    if (param_1[10] == 0) {
      uVar2 = 0x271f;
      uVar5 = 0x129;
      uVar1 = *param_1;
      uVar3 = 4;
    }
    else {
      pcVar4 = *(code **)(param_1[10] + 0x24);
      if (pcVar4 != (code *)0x0) {
        uVar1 = (*pcVar4)();
        return uVar1;
      }
      uVar5 = 0x133;
      uVar2 = 0x2719;
      uVar3 = 5;
      uVar1 = *param_1;
    }
  }
  else {
    uVar2 = 0x2725;
    uVar5 = 0x11f;
    uVar1 = *param_1;
    uVar3 = 2;
  }
  sub_main_001D00C0(uVar1,uVar2,uVar3,0,0x84, 0xE3A03000,uVar5);
  return uVar2;
}

