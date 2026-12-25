//! 0x004B2024 sub_main_004B2024
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_004B2024(int param_1,int param_2)
{
  int param_2_c = param_2;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_2_c + 4);
  while( true ) {
    while( true ) {
      if (iVar1 == param_1 || iVar2 == param_2_c) {
        return 0;
      }
      if (*(ushort *)(iVar2 + 8) < *(ushort *)(iVar1 + 8)) break;
      if (*(ushort *)(iVar2 + 8) <= *(ushort *)(iVar1 + 10)) {
        return 1;
      }
      iVar1 = *(int *)(iVar1 + 4);
    }
    if (*(ushort *)(iVar1 + 8) <= *(ushort *)(iVar2 + 10)) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return 1;
}

