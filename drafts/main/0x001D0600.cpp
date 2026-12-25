//@flags: O2
//! 0x001D0600 sub_main_001D0600
#include "types.h"
#include "main/Unk_sub_00520FE4_Arg2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00520FE4(...);
extern "C" uint sub_main_00520FF8(...);
extern "C" uint sub_main_001D0600(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)
{
  uint uVar1;
  int iVar2;
  Unk_sub_00520FE4_Arg2 UStack_24;
  code *apcStack_20 [2];
  
  UStack_24.m_0 = 0;
  if (param_1 == 0 || param_4 == 0) {
    uVar1 = 0x2721;
  }
  else {
    uVar1 = sub_main_00520FF8(param_1,0x10,0,param_3,param_2,2,apcStack_20);
    if ((uVar1 == 0) && (uVar1 = sub_main_00520FE4(param_1,0x10,&UStack_24), uVar1 == 0)) {
      iVar2 = (*apcStack_20[0])(UStack_24.m_0);
      if (iVar2 == 0) {
        uVar1 = 0x2719;
      }
      else {
        uVar1 = (**(code **)(iVar2 + 0xc))(param_1,param_2,param_3,param_4);
      }
    }
  }
  return uVar1;
}

