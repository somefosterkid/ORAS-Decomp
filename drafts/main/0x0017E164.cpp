//! 0x0017E164 sub_main_0017E164
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_main_00183EF0(uint param_1,uint param_2,uint param_3);
extern int data_0017E288;
extern "C" uint sub_main_0017E164(uint param_1,uint param_2)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  undefined4 in_cr13;
  undefined4 in_cr15;
  ulonglong uVar10;
  
  uVar10 = ((ulonglong)(param_2) << 32 | (ulonglong)(u32)(param_1));
  uVar6 = 0xff000000;
  bVar1 = (byte)(param_2 >> 0x18);
  bVar9 = (~(param_2 << 1) & 0xff000000) == 0;
  if (!bVar9) {
    bVar1 = (byte)(param_1 >> 0x18);
  }
  bVar8 = (bool)(bVar1 >> 7);
  if (bVar9 || (~(param_1 << 1) & 0xff000000) == 0) {
    uVar10 = sub_main_00183EF0();
    if (!bVar8) {
      coprocessor_function(0xf,0xf,7,in_cr15,in_cr15,in_cr13);
    }
LAB_0017e2ec:
    uVar5 = (uint)uVar10;
    if ((uVar6 & (uint)(uVar10 >> 0x27)) == 0) {
      return data_0017E288;
    }
    if ((uVar10 & 0x7fffffff) != 0) {
      uVar5 = 0;
    }
    return uVar5;
  }
  uVar6 = 0xff0000;
  uVar5 = param_2 >> 7 & 0xff0000;
  if ((param_1 & 0x80000000) != 0) {
    uVar5 = uVar5 | 5;
  }
  uVar4 = param_1 >> 7 & 0xff0000;
  if (uVar4 == 0 || (uVar5 & 0xff0000) == 0) goto LAB_0017e2ec;
  uVar6 = param_1 << 8 | 0x80000000;
  uVar3 = param_2 << 8 | 0x80000000;
  uVar5 = uVar5 - 0x10000;
  for (; (int)uVar5 < (int)uVar4; uVar4 = uVar4 - 0x10000) {
    uVar5 = uVar5 & 0xfffffffd;
    uVar2 = uVar6;
    if (0x7fffffff < uVar6) {
      uVar2 = uVar6 - uVar3;
      uVar5 = uVar5 | 2;
      if ((int)uVar6 < (int)uVar3) {
        uVar2 = -uVar2;
        uVar5 = uVar5 ^ 1;
      }
    }
    uVar6 = uVar2 << 1;
  }
  if ((((int)uVar5 >> 0x10 <= (int)uVar4 >> 0x10) && (uVar3 <= uVar6)) &&
     ((uVar6 != uVar3 || ((uVar5 & 2) != 0)))) {
    uVar6 = -(uVar6 + param_2 * -0x200);
    uVar5 = uVar5 ^ 1;
  }
  uVar3 = uVar6 << 1;
  uVar2 = uVar4;
  if (((u8)(u32)(uVar6 >> 0x1f))) {
LAB_0017e2c8:
    if (0 < (int)uVar2) goto LAB_0017e2d0;
  }
  else if ((int)uVar3 < 0) {
    uVar2 = uVar4 - 0x10000;
    uVar3 = uVar6 << 2;
    if (uVar2 != 0 && 0xffff < (int)uVar4) goto LAB_0017e2c8;
  }
  else {
    if (uVar3 == 0) {
      return (uVar5 & 4) << 0x1d;
    }
    iVar7 = LZCOUNT(uVar3);
    uVar3 = uVar3 << iVar7 + 1;
    uVar2 = uVar4 + (iVar7 + 1) * -0x10000;
  }
  if ((int)uVar2 < 1) {
    return 0;
  }
LAB_0017e2d0:
  return uVar2 << 7 | uVar3 >> 9 | uVar5 << 0x1f;
}

