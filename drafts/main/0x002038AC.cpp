//@flags: fpregO2
//! 0x002038AC sub_main_002038AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern u8 data_006699D4[];
extern "C" undefined4 sub_main_002038AC(u8 *param_1)
{
  uint uVar1;
  u8 *iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar2 = data_006699D4;
  uVar1 = *(uint *)(param_1 + 0x58) >> 0x16;
  iVar3 = sub_main_00171F48();
  if (iVar3 != 0) {
    piVar4 = (int *)(*(int *)(iVar2 + 8) + iVar3 * 4);
  } else {
    piVar4 = (int *)(iVar2 + 0xc);
  }
  if (!(uVar1 < *(uint *)*piVar4)) {
    uVar5 = 0;
  } else {
    uVar5 = *(undefined4 *)(((uint *)*piVar4)[1] + uVar1 * 4);
  }
  return uVar5;
}

