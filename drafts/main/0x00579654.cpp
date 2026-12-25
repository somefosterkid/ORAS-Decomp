//@flags: O2
//! 0x00579654 sub_main_00579654
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0057959C(void);
extern "C" undefined8 sub_main_00579654(uint param_1,u32 param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = param_2 >> 0x14;
  uVar4 = param_2 << 0xb | param_1 >> 0x15;
  param_1 = param_1 << 0xb;
  if (iVar1 != 0) {
    uVar4 = uVar4 | 0x80000000;
  }
  if (iVar1 < 0) {
    if (iVar1 == -0x800) {
      uVar4 = uVar4 & 0x7fffffff;
    }
    uVar2 = 0x2e - (iVar1 + 0x3f0);
    if ((iVar1 + 0x3f0 < 0x2f) && ((uVar2 != 0 || (param_1 == 0 && uVar4 == 0x80000000)))) {
      if (0x4f < (int)uVar2) {
        uVar2 = 0x50;
      }
      param_1 = param_1 >> (uVar2 & 0xff);
      uVar3 = 0x20 - uVar2;
      if (uVar2 < 0x21 && uVar3 != 0) {
        param_1 = param_1 | uVar4 << (uVar3 & 0xff);
      }
      if (uVar2 >= 0x21 || uVar3 == 0) {
        param_1 = param_1 | uVar4 >> (-uVar3 & 0xff);
      }
      return ((ulonglong)(-((uVar4 >> (uVar2 & 0xff)) + (uint)(param_1 != 0))) << 32 | (ulonglong)(u32)(-param_1));
    }
  }
  else {
    uVar2 = 0x3f0 - (iVar1 + -0x4e);
    if (uVar2 != 0 && iVar1 + -0x4e < 0x3f1) {
      if (0x4f < (int)uVar2) {
        uVar2 = 0x50;
      }
      param_1 = param_1 >> (uVar2 & 0xff);
      uVar3 = 0x20 - uVar2;
      if (uVar2 < 0x21 && uVar3 != 0) {
        param_1 = param_1 | uVar4 << (uVar3 & 0xff);
      }
      if (uVar2 >= 0x21 || uVar3 == 0) {
        param_1 = param_1 | uVar4 >> (-uVar3 & 0xff);
      }
      return ((ulonglong)(uVar4 >> (uVar2 & 0xff)) << 32 | (ulonglong)(u32)(param_1));
    }
  }
  sub_main_0057959C();
                    /* WARNING: Bad instruction - Truncating control flow here */
  for (;;) { }
}

