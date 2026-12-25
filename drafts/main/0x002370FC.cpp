//! 0x002370FC sub_main_002370FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0015EC24(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_002370FC(u8 *param_1,int param_2,uint param_3)
{
  u8 *param_1_c = param_1;
  int iVar1;
  undefined4 xo_r1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1_c + 0x1c) - *(int *)(param_1_c + 0x10);
  iVar1 = *(int *)(param_1_c + 0x10) + *(int *)(param_1_c + 4);
  if (param_3 < uVar2) {
    sub_main_00300CDC(iVar1,param_2,param_3);
    *(uint *)(param_1_c + 0x10) = *(int *)(param_1_c + 0x10) + param_3;
    *(uint *)(param_1_c + 0x18) = *(int *)(param_1_c + 0x18) + param_3;
  }
  else {
    sub_main_00300CDC(iVar1,param_2,uVar2);
    *(uint *)(param_1_c + 0x18) = *(int *)(param_1_c + 0x18) + uVar2;
    sub_main_0015EC24(*(int *)(param_1_c + 0x10) + uVar2,*(undefined4 *)(param_1_c + 0x1c));
    iVar1 = param_3 - uVar2;
    *(undefined4 *)(param_1_c + 0x10) = xo_r1;
    if (iVar1 != 0) {
      sub_main_00300CDC(*(undefined4 *)(param_1_c + 4),param_2 + uVar2,iVar1);
      *(int *)(param_1_c + 0x10) = iVar1;
      *(int *)(param_1_c + 0x18) = *(int *)(param_1_c + 0x18) + iVar1;
      return;
    }
  }
  return;
}

