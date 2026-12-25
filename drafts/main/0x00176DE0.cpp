//! 0x00176DE0 sub_main_00176DE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017D0C0(int param_1,int param_2);
//! 0x00176DE0 sub_main_00176DE0
extern "C" undefined4 sub_main_00176DE0(u8 *param_1,uint param_2,undefined4 param_3)
{
  int k9 = 4;
  uint uVar1;
  int k16 = 4;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      if (*(ushort *)(*(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + 4) == param_2) {
        int k16_t6 = k16;
        s16 k9_t1 = k9;
        u8 * param_1_t80 = param_1;
        sub_main_0017D0C0(*(undefined4 *)(*(int *)(param_1_t80 + k9_t1) + uVar1 * k16_t6),param_3);
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return 0;
}

