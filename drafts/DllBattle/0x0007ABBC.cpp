//! DllBattle:0x0007ABBC sub_DllBattle_0007ABBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00001A28(void);
extern int data_0007ACE4[];
extern "C" int sub_DllBattle_0007ABBC(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = data_0007ACE4;
  bVar1 = *(byte *)((int)param_1 + 0x1783);
  if ((bVar1 & 0xf0) == 0) {
    if ((bVar1 & 0xf) == 0) {
      *param_1 = param_2;
      param_1[1] = param_3;
      *(byte *)((int)param_1 + 0x1783) = bVar1 & 0xf0 | 1;
    }
    return 1;
  }
  iVar3 = 0;
  if ((*data_0007ACE4 != 0) && (iVar3 = sub_DllBattle_00001A28(), iVar3 != 0)) {
    piVar5 = data_0007ACE4 + 0x6ad;
    piVar4 = data_0007ACE4 + 0x6ae;
    *(undefined2 *)(data_0007ACE4 + 0x6ac) = 0;
    *piVar5 = 0x28;
    *(undefined1 *)piVar4 = 4;
    *(undefined1 *)((int)piVar2 + 0x11) = 0;
  }
  return iVar3;
}

