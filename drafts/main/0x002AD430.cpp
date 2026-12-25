//@flags: fpreg
//! 0x002AD430 sub_main_002AD430
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" int _ZN24Unk_main_vtable_005DA894C1ERKS_(...);
//! 0x002AD430 sub_main_002AD430
extern "C" int * sub_main_002AD430(int *param_1,int *param_2)
{
  int*param_1_c = param_1;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  *param_1_c = 0;
  param_1_c[1] = 0;
  param_1_c[2] = 0;
  uVar5 = 0x20;
  uVar1 = param_2[1] - *param_2 >> 3;
  if (0x20 <= uVar1) {
    uVar5 = uVar1;
  }
  iVar2 = _Z12sub_00184910j(uVar5 << 3);
  *param_1_c = iVar2;
  iVar4 = param_2[1];
  for (iVar3 = *param_2; iVar3 != iVar4; iVar3 = iVar3 + 8) {
    if (iVar2 != 0) {
      _ZN24Unk_main_vtable_005DA894C1ERKS_(iVar2,iVar3);
    }
    iVar2 = iVar2 + 8;
  }
  iVar3 = param_2[1];
  iVar2 = *param_2;
  param_1_c[2] = *param_1_c + uVar5 * 8;
  param_1_c[1] = (iVar3 - iVar2 & 0xfffffff8U) + *param_1_c;
  return param_1_c;
}

