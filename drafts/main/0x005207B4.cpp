//! 0x005207B4 sub_main_005207B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D00C0(...);
extern "C" undefined4 sub_main_005207B4(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)
{
  int param_6_c = param_6;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  
  if ((param_4 == 0 || param_2 == 0) || param_6_c == 0) {
    uVar2 = 0x2721;
    sub_main_001D00C0(*param_1,0x2721,0,0,0x7a,
                      "..."
                      ,0x1c2);
  }
  else {
    if (param_3 == 0 || param_5 == 0) {
      uVar2 = 0x2726;
      uVar7 = 0x1cc;
      uVar3 = 0;
      uVar1 = *param_1;
    }
    else {
      iVar4 = param_1[2];
      bVar6 = iVar4 == 6;
      if (bVar6) {
        iVar4 = param_1[4];
      }
      if (!(bVar6 && iVar4 == 4)) {
        uVar2 = 0x2725;
        uVar7 = 0x1d7;
        uVar1 = *param_1;
        uVar3 = 2;
      }
      else {
        if (param_1[10] == 0) {
          uVar2 = 0x271f;
          uVar7 = 0x1e1;
          uVar1 = *param_1;
          uVar3 = 4;
        }
        else {
          pcVar5 = *(code **)(param_1[10] + 0x28);
          if (pcVar5 != (code *)0x0) {
            uVar2 = (*pcVar5)();
            return uVar2;
          }
          uVar7 = 0x1eb;
          uVar2 = 0x2719;
          uVar1 = *param_1;
          uVar3 = 5;
        }
      }
    }
    sub_main_001D00C0(uVar1,uVar2,uVar3,0,0x7a,
                      "..."
                      ,uVar7);
  }
  return uVar2;
}

