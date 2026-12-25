//! 0x001033C4 sub_main_001033C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_00302570(undefined1 *, int, uint *);
extern "C" int sub_main_003025AA(uint *);
extern "C" int sub_main_003025D2(uint *);
extern "C" int sub_main_001033C4(undefined1 *param_1,uint param_2,uint *param_3)
{
  u8 iVar1;
  uint uVar2;
  uint uVar3;
  int iStack_28;
  
  iStack_28 = 0;
  uVar3 = *param_3;
  if ((u32)((int)uVar3) < (u32)1) {
    if (param_3[7] < param_2) {
      param_3[3] = param_3[3] | 0x800000;
    }
    iVar1 = sub_main_003025D2(param_3);
    uVar2 = param_3[3];
    param_3[3] = uVar2 & 0xff7fffff;
    if (iVar1 == -2) {
      if ((int)(uVar2 << 0x1a) < 0) {
        uVar2 = param_3[10];
      }
      else {
        uVar2 = (param_3[1] + param_3[6]) - param_3[4];
      }
      iVar1 = sub_main_00302570(param_1,param_2,param_3);
      if (iVar1 < 1) {
        sub_main_003025AA(param_3);
        param_3[6] = uVar2;
        param_3[1] = param_3[4];
        param_3[0xb] = param_3[4];
        param_3[3] = param_3[3] & 0xfffdffff;
        param_3[2] = -param_3[7];
      }
      else {
        param_1 = param_1 + iVar1;
        param_3[6] = (uVar2 + iVar1) - 1;
        uVar3 = 0;
        *(undefined1 *)param_3[4] = param_1[-1];
        param_3[0xb] = param_3[4] + 1;
        param_3[1] = param_3[4] + 1;
        param_3[3] = param_3[3] | 0x20000;
        iStack_28 = iVar1;
      }
    }
    else {
      if (iVar1 == -1) {
        return 0;
      }
      uVar3 = *param_3;
      *param_1 = (char)iVar1;
      param_1 = param_1 + 1;
      iStack_28 = 1;
    }
  }
  if (param_2 - iStack_28 < uVar3) {
    uVar2 = param_2 - iStack_28;
  } else {
    uVar2 = uVar3;
  }
  sub_main_00300CDC(param_1,param_3[1],uVar2);
  param_3[1] = param_3[1] + uVar2;
  *param_3 = uVar3 - uVar2;
  return iStack_28 + uVar2;
}

