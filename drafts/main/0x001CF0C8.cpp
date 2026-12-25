//@flags: O2
//! 0x001CF0C8 sub_main_001CF0C8
#include "types.h"
#include "main/Unk_sub_00520FE4_Arg2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00520FE4(...);
extern "C" uint sub_main_00520FF8(...);
extern "C" uint sub_main_001CF0C8(uint param_1,undefined4 param_2,int param_3)
{
  undefined4 param_2_c = param_2;
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  Unk_sub_00520FE4_Arg2 UStack_24;
  code *apcStack_20 [2];
  
  apcStack_20[0] = (code *)0x0;
  if (param_1 == 0 || param_3 == 0) {
    uVar2 = 0x2721;
  }
  else {
    uVar2 = sub_main_00520FF8(param_1,6,0,0,param_2_c,2,apcStack_20);
    pcVar1 = apcStack_20[0];
    if (uVar2 == 0) {
      if (apcStack_20[0] == (code *)0x0) {
        return 0x2719;
      }
      uVar2 = sub_main_00520FE4(param_1,6,&UStack_24);
      if (uVar2 == 0) {
        puVar3 = (undefined4 *)(*pcVar1)(UStack_24.m_0);
        if (puVar3 == (undefined4 *)0x0) {
          return 0x2719;
        }
        uVar2 = (*(code *)*puVar3)(param_1,param_2_c,param_3);
      }
    }
  }
  return uVar2;
}

