//@flags: O2
//! 0x00102A06 sub_main_00102A06
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_002FE16C(undefined1 * *, int, int);
extern "C" undefined8 sub_main_00102A06(int param_1,undefined1 *param_2,uint param_3,undefined4 param_4)
{
  undefined1 uVar1;
  u8 uVar2;
  uint uVar3;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_1c = 0;
  uVar3 = 0;
  puStack_20 = param_2;
  uStack_18 = param_4;
  do {
    do {
      if ((param_1 != 0) && (uVar2 = uVar3, param_3 <= uVar3)) goto LAB_00102a50;
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar2 = sub_main_002FE16C(&puStack_20,uVar1,uStack_1c);
      if (uVar2 == 0xffffffff) goto LAB_00102a50;
    } while (uVar2 == 0xfffffffe);
    if (param_1 != 0) {
      *(short *)(param_1 + uVar3 * 2) = (short)puStack_20;
    }
    uVar2 = uVar3;
    uVar3 = uVar3 + 1;
  } while (puStack_20 != 0);
LAB_00102a50:
  return ((ulonglong)(puStack_20) << 32 | (ulonglong)(u32)(uVar2));
}

