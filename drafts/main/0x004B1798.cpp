//! 0x004B1798 sub_main_004B1798
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" longlong sub_main_004B1798(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  uVar5 = *param_1;
  uVar2 = uVar5 >> 0x1a | (param_1[1] & 0xff) << 6;
  uVar1 = (uVar5 & 0x3c00000) >> 0x16;
  uVar3 = uVar2 - 2000;
  if (uVar1 < 3) {
    iVar7 = uVar1 + 9;
    uVar3 = uVar2 - 0x7d1;
  }
  else {
    iVar7 = uVar1 - 3;
  }
  iVar8 = 1;
  if (-1 < (int)uVar3) goto LAB_004b1680;
  if ((int)uVar3 % 400 != 0) {
    iVar8 = 0;
    if ((int)uVar3 % 100 == 0) goto LAB_004b1680;
    if ((uVar3 & 3) != 0) {
      iVar8 = 0;
      goto LAB_004b1680;
    }
  }
  iVar8 = 1;
LAB_004b1680:
  iVar6 = ((int)uVar3 / 100) * 0x23ab1;
  iVar4 = ((int)uVar3 % 100) * 0x5b5;
  return (ulonglong)((uVar5 & 0xfc0) >> 6) * 0x3c + (ulonglong)((uVar5 & 0x1f000) >> 0xc) * 0xe10 +
         (longlong)
         (int)(((int)(iVar6 + ((uint)(iVar6 >> 0x1f) >> 0x1e)) >> 2) +
               ((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1e)) >> 2) + (iVar7 * 0x99 + 2) / 5 +
               ((uVar5 & 0x3e0000) >> 0x11) + iVar8 + 0x3a) * 0x15180 + (ulonglong)(uVar5 & 0x3f);
}

