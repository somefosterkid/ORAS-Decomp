//! 0x00219700 sub_main_00219700
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0020BA9C(...);
extern "C" int sub_main_00205A5C(...);
extern "C" void sub_main_0020BA98(...);
extern "C" int sub_main_00217620(...);
extern "C" void sub_main_00217890(...);
extern "C" void sub_main_002178E4(...);
extern "C" undefined4 * sub_main_00217954(...);
extern "C" int sub_main_00217A20(...);
extern "C" int sub_main_002AD800(...);
extern "C" int sub_main_004AB3E0(...);
extern "C" void sub_main_00219700(u8 *param_1, u32 arg1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auStack_220 [532];
  
  sub_main_0020BA9C(param_1, arg1);
  sub_main_002178E4(auStack_220);
  sub_main_00205A5C(auStack_220);
  sub_main_002AD800(auStack_220);
  uVar1 = *(uint *)(param_1 + 0x48);
  uVar2 = *(uint *)(param_1 + 0x4c);
  uVar3 = 0;
  bVar5 = uVar1 <= uVar2;
  bVar4 = uVar2 != uVar1;
  if (bVar4) {
    uVar1 = uVar2 - uVar1;
  }
  if ((bVar4 || bVar5) && (bVar4 && uVar1 != 0)) {
    do {
      if ((uVar3 & 0x3f) == 0) {
        sub_main_004AB3E0(auStack_220);
        sub_main_00217890(auStack_220);
        sub_main_00217A20(auStack_220,((int *)" "));
      }
      sub_main_00217620(auStack_220,*(undefined1 *)(*(int *)(param_1 + 0x48) + uVar3));
      uVar3 = uVar3 + 1;
      if (*(int *)(param_1 + 0x4c) == *(int *)(param_1 + 0x48)) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48);
      }
    } while (uVar3 < uVar1);
  }
  sub_main_004AB3E0(auStack_220);
  sub_main_00217954(auStack_220);
  return;
}

