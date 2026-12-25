//! 0x003F05DC sub_main_003F05DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00123E88(...);
extern "C" undefined4 sub_main_0012BAEC(...);
extern "C" void sub_main_0014E3E4(...);
extern "C" undefined4 sub_main_0036F624(...);
extern "C" undefined4 sub_main_0036F75C(...);
extern "C" void sub_main_003F05DC(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = sub_main_0012BAEC();
  iVar2 = *(int *)(param_1 + 0x50);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      iVar2 = param_1 + iVar4 * 4;
      uVar3 = sub_main_0036F624(uVar1,*(undefined4 *)(iVar2 + 0x54),1);
      *(undefined4 *)(iVar2 + 0x28) = uVar3;
      sub_main_00123E88();
      iVar2 = *(int *)(param_1 + 0x50);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      sub_main_0036F75C(uVar1,*(undefined4 *)(param_1 + iVar4 * 4 + 0x28),0);
      sub_main_00123E88();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x50));
  }
  sub_main_0014E3E4(param_1);
  return;
}

