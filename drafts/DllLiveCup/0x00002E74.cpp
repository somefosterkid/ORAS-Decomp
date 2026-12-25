//! DllLiveCup:0x00002E74 sub_DllLiveCup_00002E74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000410(int);
extern "C" int sub_DllLiveCup_00000418(int, int, int, int);
extern "C" int sub_DllLiveCup_00000420(int);
extern "C" undefined4 sub_DllLiveCup_00002E74(u8 *param_1)
{
  u8 *param_1_s = param_1;
  int iVar1;
  uint uVar2;
  u8 *iVar3;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    uVar2 = 0;
    do {
      iVar3 = param_1 + uVar2 * 4;
      if (*(int *)(iVar3 + 0x80) != 0) {
        if ((*(int *)(param_1_s + (uVar2 & 0xff) * 4 + 0x80) != 0) &&
           (iVar1 = sub_DllLiveCup_00000410(*(undefined4 *)(param_1_s + 0x78)), iVar1 == 0)) {
          sub_DllLiveCup_00000420(*(undefined4 *)(param_1_s + 0x78));
          return 0;
        }
        sub_DllLiveCup_00000418(*(undefined4 *)(param_1_s + 0x78),*(undefined4 *)(iVar3 + 0x80),0, 0);
        *(undefined4 *)(iVar3 + 0x80) = 0;
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 2);
  }
  return 1;
}

