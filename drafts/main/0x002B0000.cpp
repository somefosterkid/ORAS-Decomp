//@flags: O2
//! 0x002B0000 sub_main_002B0000
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017991C(...);
extern "C" void sub_main_002AF99C(...);
extern "C" int sub_main_002B0000(int param_1,int param_2,undefined4 param_3,int param_4)
{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iStack_18;
  
  iVar2 = *(int *)(param_2 + 8);
  iStack_18 = param_4;
  sub_main_002AF99C(param_1,&iStack_18,0x20);
  uVar1 = (7 - *(int *)(param_1 + 0x10)) + *(int *)(param_1 + 0xc) * 8 + iStack_18 * 8;
  bVar3 = uVar1 == *(uint *)(param_1 + 0x14);
  if (*(uint *)(param_1 + 0x14) < uVar1) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    bVar3 = *(char *)(param_1 + 4) == '\0';
  }
  if (bVar3) {
    if (iStack_18 != 0) {
      int tc1 = *(int *)(iVar2 + 0x18);
      sub_main_0017991C(iVar2,tc1 + iStack_18);
      sub_main_002AF99C(param_1,*(int *)(iVar2 + 0xc) + tc1,iStack_18 << 3);
    }
    *(int *)(iVar2 + 0x10) = iStack_18;
  }
  *(int *)(param_2 + 0x14) = *(int *)(*(int *)(param_2 + 8) + 0x10) << 3;
  return param_1;
}

