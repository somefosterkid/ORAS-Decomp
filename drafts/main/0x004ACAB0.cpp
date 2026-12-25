//! 0x004ACAB0 sub_main_004ACAB0
// fuzzy twin of 0x00171FCC sub_main_00171FCC (tools/g6/fuzzytwin.py, similarity 0.735)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_004ACAB0(u8 *param_1,uint param_2)
{
  u8* param_1_c24 = param_1;
  u8*param_1_c2 = param_1_c24;
  u8*param_1_c = param_1_c2;
  s32 iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(0x38 + param_1_c);
  u8 * param_1_t23 = param_1_c;
  iVar1 = iVar4;
  iVar3 = *(int *)(iVar4 + 4);
  while (iVar3 != 0) {
    if (!(*(uint *)(iVar3 + 0x10) < param_2)) {
      iVar1 = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    } else {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
  }
  if ((iVar1 != iVar4)) { if ((*(uint *)(iVar1 + 0x10) <= param_2)) {
    
    iVar4 = iVar1;
  } }
  uVar2 = ((iVar4 == *(int *)(param_1_t23 + 0x38))) ? 0 : *(undefined4 *)(iVar4 + 0x14);
  return uVar2;
}