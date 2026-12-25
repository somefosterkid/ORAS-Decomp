//! 0x00165CAC sub_main_00165CAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00617118[];
extern u8 data_0066E33C[];
extern "C" uint sub_main_001348B4(undefined4 *param_1);
extern "C" int sub_main_001496B4(void);
extern "C" void sub_main_00160294(int param_1);
extern "C" void sub_main_0016035C(...);
extern "C" undefined4 sub_main_00165CAC(void)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 auStack_20 [5];
  
  uVar1 = ((undefined4)data_0066E33C);
  sub_main_00160294(((undefined4)data_0066E33C));
  iVar2 = *(int *)(data_00617118 + 4);
  sub_main_0016035C(uVar1);
  if ((iVar2 == 0) && (iVar2 = sub_main_001496B4(), iVar2 == 0)) {
    return 0;
  }
  uVar3 = sub_main_001348B4(auStack_20);
  if ((uVar3 & 0x80000000) != 0) {
    auStack_20[0] = 0;
  }
  return auStack_20[0];
}

