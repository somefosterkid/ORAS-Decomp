//! 0x00233048 sub_main_00233048
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018E400(int param_1);
extern "C" undefined4 sub_main_00233048(undefined4 param_1,u8 *param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  
  uVar4 = sub_main_0018E400(param_3);
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  if (*(int *)((int)uVar4 + 0xa4) == 0) {
    return 0;
  }
  uVar1 = *(ushort *)(param_2 + 0x3c);
  bVar3 = (uVar1 & 0xf) != 0;
  if (bVar3) {
    uVar2 = uVar1 & 0xf;
  }
  if ((bVar3 && uVar2 != 1) && (param_3 == 10 || param_3 == 2)) {
    if (param_4 != 0) {
      return 6;
    }
    if ((uVar2 == 3) && ((uVar1 & 0x10) != 0)) {
      return 9;
    }
  }
  return 5;
}

