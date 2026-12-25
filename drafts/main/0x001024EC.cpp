//! 0x001024EC sub_main_001024EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FF280(int);
extern "C" int sub_main_001024EC(int param_1,int param_2,int param_3,code *param_4,undefined4 param_5, code *param_6)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2 * param_1;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  if (param_6 == (code *)0x0) {
    iVar2 = sub_main_002FF280(iVar2 + param_3);
  }
  else {
    iVar2 = (*param_6)();
    if (iVar2 == 0) {
      iVar2 = 0;
      goto LAB_0010251c;
    }
  }
  iVar2 = iVar2 + param_3;
LAB_0010251c:
  if (iVar2 != 0) {
    if (param_3 != 0) {
      *(int *)(iVar2 + -8) = param_2;
      *(int *)(iVar2 + -4) = param_1;
    }
    if (param_4 != (code *)0x0) {
      iVar3 = iVar2;
      for (iVar1 = 0; iVar1 < param_1; iVar1 = iVar1 + 1) {
        (*param_4)(iVar3);
        iVar3 = iVar3 + param_2;
      }
    }
  }
  return iVar2;
}

