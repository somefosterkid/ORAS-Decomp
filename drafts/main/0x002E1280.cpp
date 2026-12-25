//! 0x002E1280 sub_main_002E1280
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002E11F0(undefined4 *, undefined4 *, int, int);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_005408E4(byte *);
extern "C" void sub_main_002E1280(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, uint param_5,uint param_6,char param_7)
{
  uint param_6_c = param_6;
  byte bVar1;
  byte *pbVar2;
  undefined1 uVar3;
  byte bVar4;
  
  bVar1 = 0xe - (char)param_4;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  *(char *)((int)param_1 + 6) = param_7;
  *(char *)((int)param_1 + 5) = (char)param_4;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(byte *)(param_1 + 10) = bVar1 & 7;
  sub_main_00300CDC((int)param_1 + 0x29,param_3,param_4);
  pbVar2 = (byte *)(param_1 + 2);
  sub_main_005408E4((byte *)(param_1 + 10));
  if (param_5 == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = 0x40;
  }
  pbVar2[0] = 0;
  pbVar2[1] = 0;
  pbVar2[2] = 0;
  pbVar2[3] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *pbVar2 = bVar4 | param_7 * '\x04' - 8U & 0x38 | bVar1 & 7;
  param_1[5] = param_6_c << 0x18 | (param_6_c >> 8 & 0xff) << 0x10 | (param_6_c >> 0x10 & 0xff) << 8 |
               param_6_c >> 0x18;
  sub_main_00300CDC((int)param_1 + 9,param_3,param_4);
  sub_main_002E11F0(param_1 + 6,param_1 + 2,1,*param_1);
  if (param_5 != 0) {
    uVar3 = (undefined1)(param_5 >> 8);
    if (param_5 < 0xff00) {
      *(undefined1 *)(param_1 + 2) = uVar3;
      uVar3 = 2;
      *(char *)((int)param_1 + 9) = (char)param_5;
    }
    else {
      *(undefined1 *)(param_1 + 2) = 0xff;
      *(undefined1 *)((int)param_1 + 9) = 0xfe;
      *(char *)((int)param_1 + 10) = (char)(param_5 >> 0x18);
      *(char *)((int)param_1 + 0xb) = (char)(param_5 >> 0x10);
      *(undefined1 *)(param_1 + 3) = uVar3;
      uVar3 = 6;
      *(char *)((int)param_1 + 0xd) = (char)param_5;
    }
    *(undefined1 *)(param_1 + 1) = uVar3;
  }
  return;
}

