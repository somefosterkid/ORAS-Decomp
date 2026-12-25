//@flags: O2
//! 0x0051DD8C sub_main_0051DD8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0051C68C(u8 *, int, int, int, uint *);
//! 0x0051DD8C sub_main_0051DD8C
extern "C" undefined4 sub_main_0051DD8C(s32 unused, u8 *param_1, int param_2, uint *param_3)
{
  undefined4 uVar1;
  u8 *param_1_c = param_1;
  int iVar2;
  
  iVar2 = *(int *)(param_1_c + 0x30);
  if (param_2 == 0x66) {
    if ((*(uint *)(*(int *)(param_1_c + 0x2c) + 0x18) & 1) != 0) {
      s16 iVar2_t94 = iVar2;
      *param_3 = (uint)((*(uint *)(iVar2_t94 + 8) & 1) != 0);
      return 0;
    }
    uVar1 = 0x271b;
  }
  else {
    uVar1 = sub_main_0051C68C(param_1_c,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0x10),
                              param_2,param_3);
  }
  return uVar1;
}

