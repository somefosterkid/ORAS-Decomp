//! 0x005201CC sub_main_005201CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D00C0(...);
extern "C" undefined4 sub_main_005201CC(s32 unused, undefined4 *param_1, undefined4 param_2, int param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  s16 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  uVar3 = 0x2721;
  if (param_1 != (undefined4 *)0x0) {
    if (param_3 == 0) {
      sub_main_001D00C0(*param_1,0x2721,0,0,0x6c,
                        "..."
                        ,0x1e1);
    }
    else {
      if (param_1[10] == 0) {
        uVar3 = 0x271f;
        uVar5 = 0x1eb;
        uVar1 = *param_1;
        uVar2 = 4;
      }
      else {
        pcVar4 = *(code **)(param_1[10] + 0x10);
        if (pcVar4 != (code *)0x0) {
          uVar3 = (*pcVar4)();
          return uVar3;
        }
        uVar3 = 0x2719;
        uVar5 = 0x1f5;
        uVar1 = *param_1;
        uVar2 = 5;
      }
      sub_main_001D00C0(uVar1,uVar3,uVar2,0,0x6c,
                        "..."
                        ,uVar5);
    }
  }
  return uVar3;
}

