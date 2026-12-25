//! 0x001CFEE4 sub_main_001CFEE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" int sub_main_001D1DC8(...);
extern "C" uint sub_main_001D1EB0(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_001CFEE4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4, uint param_5,uint param_6)
{
  undefined4 param_3_c2 = param_3;
  int param_4_c = param_4;
  undefined4 param_3_c = param_3_c2;
  bool bVar1;
  uint uVar2;
  uint uVar2_c;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_6 & 0x20;
  if (((param_6 & 2) == 0 || param_4_c == 0) || param_5 == 0) {
    if ((param_1[3] != 0) && ((param_1[5] & 2) != 0)) {
      if ((param_1[5] & 4) != 0 || uVar5 != 0) {
        sub_main_0015EBE0(param_1[3],param_1[4]);
      }
      sub_main_001D1DC8(param_1[3]);
    }
    param_1[3] = param_4_c;
    if ((param_6 & 0x40) != 0) {
      param_1[5] = param_1[5] | 2;
      { param_1[2] = 0; param_1[4] = param_5; *param_1 = param_2; param_1[1] = param_3_c; return; }
    }
    uVar4 = param_1[5] & 0xfffffffd;
  
  param_1[5] = uVar4;
  param_1[2] = 0;
  param_1[4] = param_5;
  *param_1 = param_2;
  param_1[1] = param_3_c;
  return;
} else {
    uVar2 = sub_main_001D1EB0(param_5);
    uVar2_c = uVar2;
    if (uVar2_c == 0) {
      return;
    }
    sub_main_00300CDC(uVar2_c,param_4_c,param_5);
    if ((param_1[3] != 0) && ((param_1[5] & 2) != 0)) {
      if ((param_1[5] & 4) != 0 || uVar5 != 0) {
        sub_main_0015EBE0(param_1[3],param_1[4]);
      }
      sub_main_001D1DC8(param_1[3]);
    }
    uVar3 = param_1[5];
    uVar4 = uVar3 | 2;
    param_1[5] = uVar4;
    bVar1 = (uVar3 & 4) != 0;
    if (bVar1 || uVar5 != 0) {
      uVar4 = uVar3 | 6;
    }
    param_1[3] = uVar2_c;
    if (!bVar1 && uVar5 == 0) { param_1[2] = 0; param_1[4] = param_5; *param_1 = param_2; param_1[1] = param_3_c; return; }
  
  param_1[5] = uVar4;
  param_1[2] = 0;
  param_1[4] = param_5;
  *param_1 = param_2;
  param_1[1] = param_3_c;
  return;
}}

