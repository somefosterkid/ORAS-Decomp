//! 0x0052FD38 sub_main_0052FD38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6184[];
extern u8 data_005D645C[];
extern u8 data_006124E0[];
extern "C" void sub_main_0030182C(void);
extern "C" void sub_main_0052FD38(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  
  uVar3 = ((undefined4)data_005D6184);
  uVar2 = ((undefined4)data_005D645C);
  iVar1 = ((int)data_006124E0);
  if (*(int *)(param_1 + 8) != 0) {
    uVar5 = 0;
    if (*(int *)(((int)data_006124E0) + 0xa4) != 0) {
      do {
        uVar6 = uVar5 + 1;
        iVar4 = *(int *)(param_1 + 8) + uVar5 * 300;
        *(undefined4 *)(iVar4 + 4) = uVar2;
        *(undefined4 *)(iVar4 + 8) = uVar3;
        uVar5 = uVar6;
      } while (uVar6 < *(uint *)(iVar1 + 0xa4));
    }
    if (*(int *)(param_1 + 8) != 0) {
      pcVar7 = *(code **)(*(int *)(param_1 + 8) + -8);
      if (pcVar7 == (code *)0x0) {
        sub_main_0030182C();
      }
      else {
        (*pcVar7)();
      }
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

