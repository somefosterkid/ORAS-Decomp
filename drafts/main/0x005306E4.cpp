//! 0x005306E4 sub_main_005306E4
// fuzzy twin of 0x005307E4 sub_main_005307E4 (tools/g6/fuzzytwin.py, similarity 0.852)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D7B60[];
extern u8 data_005D7B60[];
extern u8 data_005D6184[];
extern u8 data_005D645C[];
extern u8 data_006124E0[];
extern u8 data_005D6374[];
extern u8 data_006124E0[];
extern "C" void sub_main_0028D284(...);
extern "C" void sub_main_0030182C(void);
extern "C" undefined4 * sub_main_005306E4(undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;
  
  *param_1 = ((int)data_006124E0);
  sub_main_0028D284(((int)data_006124E0),param_1);
  iVar1 = ((int)data_005D6374);
  if (param_1[2] != 0) {
    uVar7 = 0;
    if (*(int *)(((int)data_005D6374) + 0xa4) != 0) {
      do {
        (*(code *)**(undefined4 **)(param_1[2] + uVar7 * 0xd8))();
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar1 + 0xa4));
    }
    if (param_1[2] != 0) {
      pcVar6 = *(code **)(param_1[2] + -8);
      if (pcVar6 == (code *)0x0) {
        sub_main_0030182C();
      }
      else {
        (*pcVar6)();
      }
    }
    param_1[2] = 0;
  }
  uVar5 = ((undefined4)data_005D7B60);
  uVar4 = ((undefined4)data_005D645C);
  uVar3 = ((undefined4)data_005D7B60);
  uVar2 = ((undefined4)data_005D6184);
  param_1[0x40] = ((undefined4)data_005D7B60);
  param_1[0x3a] = uVar2;
  param_1[0x47] = uVar4;
  param_1[0x48] = uVar5;
  param_1[10] = uVar3;
  param_1[4] = uVar2;
  param_1[0x11] = uVar4;
  param_1[0x12] = uVar5;
  return param_1;
}