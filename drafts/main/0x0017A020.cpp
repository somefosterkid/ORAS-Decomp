//! 0x0017A020 sub_main_0017A020
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern "C" void sub_main_0017A020(float param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar1_c;
  uint *puVar2;
  uint uVar3;
  
  iVar1 = sub_main_0017E458();
  iVar1_c = iVar1;
  if (iVar1_c != 0) {
    puVar2 = *(uint **)(param_2 + (uint)*(ushort *)(param_2 + 0x131e) * 4 + 0x10a0);
    *(float *)(puVar2 + (param_3 + 2)) = param_1;
    if (param_3 == 0) {
      uVar3 = *puVar2 | 0x1000000;
    }
    else {
      if (param_3 != 1) {
        return;
      }
      uVar3 = *puVar2 | 0x2000000;
    }
    *puVar2 = uVar3;
  }
  return;
}

