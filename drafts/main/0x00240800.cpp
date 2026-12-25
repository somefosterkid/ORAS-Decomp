//! 0x00240800 sub_main_00240800
// fuzzy twin of 0x00279DEC sub_main_00279DEC (tools/g6/fuzzytwin.py, similarity 0.321)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6184[];
extern u8 data_005D645C[];
extern u8 data_005D6184[];
extern "C" undefined8 sub_main_0053F890(...);
extern "C" undefined4 sub_main_0018B760(...);
extern "C" undefined8 sub_main_0024DD0C(...);
extern "C" void sub_main_0030182C(...);
extern u8 data_005DA7B0[];
extern "C" int sub_main_00240800(undefined4 *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  *param_1 = ((int)data_005DA7B0);
  if (*(char *)(param_1 + 0x19) != '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
    sub_main_0018B760(param_1 + 0x12,0xffffffff);
  }
  uVar6 = sub_main_0053F890(param_1 + 0x12);
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  uVar5 = *(uint *)(iVar1 + -8);
  uVar2 = *(uint *)(iVar1 + -0xc);
  if (uVar2 < uVar5) {
    uVar3 = uVar5 - uVar2;
  }
  if (uVar2 < uVar5) {
    uVar3 = uVar3 << 0x1c;
  }
  if (!(uVar2 < uVar5)) {
    uVar3 = 0;
  }
  else {
    uVar3 = uVar3 >> 0x1f;
  }
  iVar4 = uVar3 + 1;
  if (iVar4 < ((int)(uVar5 - uVar2) >> 3) + 1) {
    do {
      iVar4 = iVar4 + 2;
    } while (iVar4 < ((int)(uVar5 - uVar2) >> 3) + 1);
  }
  if (uVar2 != 0) {
    if (!(*(code **)(uVar2 - 8) == (code *)0x0)) {
      (**(code **)(uVar2 - 8))();
    }
    else {
      sub_main_0030182C();
    }
  }
  *(undefined4 *)(iVar1 + -0x40) = ((int)data_005D645C);
  *(undefined4 *)(iVar1 + -0x3c) = ((int)data_005D6184);
  return iVar1 + -0x48;
}