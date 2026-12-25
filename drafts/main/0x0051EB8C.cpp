//! 0x0051EB8C sub_main_0051EB8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D00C0(...);
extern "C" undefined4 sub_main_0051EB8C(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)
{
  int param_2_c = param_2;
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  if (param_5 == (undefined4 *)0x0 || param_2_c == 0) {
    uVar1 = 0x2721;
    sub_main_001D00C0(*param_1,0x2721,0,0,0x80,
                      "..."
                      ,0xdb);
  }
  else if (param_3 == 0) {
    uVar1 = 0x2726;
    sub_main_001D00C0(*param_1,0x2726,0,0,0x80,
                      "..."
                      ,0xe5);
  }
  else if ((param_1[2] == 1) && (iVar2 = param_1[4], iVar2 == 0x30 || iVar2 == 0x50)) {
    if ((iVar4 = param_1[10]) == 0) {
      uVar1 = 0x271f;
      sub_main_001D00C0(*param_1,0x271f,4,0,0x80,
                        "..."
                        ,0xfb);
    }
    else {
      if (iVar2 == 0x30) {
        if ((pcVar3 = *(code **)(iVar4 + 0x20)) == (code *)0x0) {
          sub_main_001D00C0(*param_1,0x2719,5,0,0x80,
                            "..."
                            ,0x10a);
          return 0x2719;
        }
      }
      else {
        pcVar3 = *(code **)(iVar4 + 0x28);
        if (pcVar3 == (code *)0x0) {
          sub_main_001D00C0(*param_1,0x2719,5,0,0x80,
                            "..."
                            ,0x11d);
          return 0x2719;
        }
      }
      uVar1 = (*pcVar3)(param_1,param_4,param_5,*param_5,param_2_c,param_3,0);
    }
  }
  else {
    uVar1 = 0x2725;
    sub_main_001D00C0(*param_1,0x2725,2,0,0x80,
                      "..."
                      ,0xf1);
  }
  return uVar1;
}

