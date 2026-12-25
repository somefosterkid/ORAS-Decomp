//@flags: O2
//! 0x0052042C sub_main_0052042C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D00C0(...);
extern "C" undefined4 sub_main_0052042C(undefined4 *param_1,int param_2,int param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  
  if (param_2 == 0 || param_3 == 0) {
    uVar2 = 0x2721;
    uVar7 = 0x172;
    uVar3 = 0;
    uVar1 = *param_1;
  }
  else {
    iVar4 = param_1[2];
    bVar6 = iVar4 == 6;
    if (bVar6) {
      iVar4 = param_1[4];
    }
    if (bVar6 && iVar4 == 2) {
      if (!(param_1[10] == 0)) {
        pcVar5 = *(code **)(param_1[10] + 0x24);
        if (pcVar5 != (code *)0x0) {
          uVar1 = (*pcVar5)();
          return uVar1;
        }
        uVar7 = 0x191;
        uVar2 = 0x2719;
        uVar1 = *param_1;
        uVar3 = 5;
      }
      else {
        uVar2 = 0x271f;
        uVar7 = 0x187;
        uVar1 = *param_1;
        uVar3 = 4;
      }
    }
    else {
      uVar2 = 0x2725;
      uVar7 = 0x17d;
      uVar1 = *param_1;
      uVar3 = 2;
    }
  }
  sub_main_001D00C0(uVar1,uVar2,uVar3,0,0x78,
                    "..."
                    ,uVar7);
  return uVar2;
}

