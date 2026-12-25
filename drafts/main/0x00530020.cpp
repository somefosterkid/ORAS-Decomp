//@flags: O2
//! 0x00530020 sub_main_00530020
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006126A8[];
extern u8 data_005D6184[];
extern u8 data_006126A8[];
extern u8 data_006126A8[];
extern u8 data_006126A8[];
extern "C" void sub_main_0028D284(...);
extern "C" void sub_main_0030182C(void);
extern "C" undefined4 * sub_main_00530020(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  
  *param_1 = ((int)data_006126A8);
  sub_main_0028D284(((int)data_006126A8),param_1);
  iVar3 = ((int)data_006126A8);
  uVar2 = ((undefined4)data_005D6184);
  uVar1 = ((undefined4)data_006126A8);
  if (param_1[2] != 0) {
    uVar5 = 0;
    if (*(int *)(((int)data_006126A8) + 0xa4) != 0) {
      do {
        uVar6 = uVar5 + 1;
        iVar4 = param_1[2] + uVar5 * 300;
        *(undefined4 *)(iVar4 + 4) = uVar2;
        *(undefined4 *)(iVar4 + 8) = uVar1;
        uVar5 = uVar6;
      } while (uVar6 < *(uint *)(iVar3 + 0xa4));
    }
    if (param_1[2] != 0) {
      pcVar7 = *(code **)(param_1[2] + -8);
      if (pcVar7 == (code *)0x0) {
        sub_main_0030182C();
      }
      else {
        (*pcVar7)();
      }
    }
    param_1[2] = 0;
  }
  param_1[0x50] = uVar1;
  param_1[0x4f] = uVar2;
  param_1[5] = uVar1;
  param_1[4] = uVar2;
  return param_1;
}

