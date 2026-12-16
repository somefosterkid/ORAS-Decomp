//! DllBattle:0x000D375C sub_DllBattle_000D375C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_DllBattle_000D375C(int *param_1,uint param_2,int param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *param_1;
  while( true ) {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      iVar2 = 399;
    }
    if (*param_1 == iVar2) break;
    if (*(ushort *)(param_1 + iVar2 * 2 + 2) == 0) {
      return iVar1;
    }
    if ((*(ushort *)(param_1 + iVar2 * 2 + 2) == param_2) && (param_1[iVar2 * 2 + 1] == param_3)) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}

