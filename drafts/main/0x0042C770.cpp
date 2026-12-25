//! 0x0042C770 sub_main_0042C770
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00617970[];
extern "C" undefined4 sub_main_0042C770(int param_1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = *(int *)(data_00617970 + 8);
  iVar2 = *(int *)(iVar1 + 0x1038);
  bVar3 = iVar2 != param_1;
  if (bVar3) {
    iVar2 = *(int *)(iVar1 + 0x103c);
  }
  if (bVar3 && iVar2 != param_1) {
    iVar2 = *(int *)(iVar1 + 0x1040);
    bVar3 = iVar2 != param_1;
    if (bVar3) {
      iVar2 = *(int *)(iVar1 + 0x1044);
    }
    if ((bVar3 && iVar2 != param_1) && (*(int *)(iVar1 + 0x1048) != param_1)) {
      return 1;
    }
  }
  return 0;
}

