//! 0x00520654 sub_main_00520654
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D00C0(...);
extern "C" undefined4 sub_main_00520654(undefined4 *param_1,int param_2,int param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar3;
  
  if (param_2 == 0) {
    uVar2 = 0x2721;
    sub_main_001D00C0(*param_1,0x2721,0,0,0x77,
                      "..."
                      ,0x11c);
  }
  else {
    if (param_3 == 0) {
      iVar3 = ((int)0x2726) + -0x2600;
      uVar1 = *param_1;
      uVar3 = 0;
    }
    else if ((param_1[2] == 6) && (param_1[4] == 2)) {
      if (param_1[10] == 0) {
        uVar2 = 0x271f;
        uVar5 = 0x13b;
        uVar1 = *param_1;
        uVar3 = 4;
      }
      else {
        pcVar4 = *(code **)(param_1[10] + 0x20);
        if (pcVar4 != (code *)0x0) {
          uVar2 = (*pcVar4)();
          return uVar2;
        }
        uVar5 = 0x145;
        uVar2 = 0x2719;
        uVar1 = *param_1;
        uVar3 = 5;
      }
    }
    else {
      uVar2 = 0x2725;
      uVar5 = 0x131;
      uVar1 = *param_1;
      uVar3 = 2;
    }
    sub_main_001D00C0(uVar1,uVar2,uVar3,0,0x77,
                      "..."
                      ,uVar5);
  }
  return uVar2;
}

