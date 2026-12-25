//! DllTradelist:0x0000954C sub_DllTradelist_0000954C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllTradelist_000001B0(u32 a, u32 b, u32 c);
extern "C" int sub_DllTradelist_000002D8(...);
extern "C" void sub_DllTradelist_00006F2C(int param_1,int param_2);
extern "C" undefined4 sub_DllTradelist_0000954C(int param_1,int param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  if (!(param_2 == 1)) {
    if (param_2 != 2) {
      if (param_2 != 0x15) {
        sub_DllTradelist_000001B0(0, 0, 0);
      }
      (**(code **)(**(int **)(param_1 + 0xe8) + 0xc))(*(int **)(param_1 + 0xe8),0x14);
      sub_DllTradelist_00006F2C(param_1,3);
      return 0;
    }
    piVar1 = *(int **)(param_1 + 0xe8);
    pcVar4 = *(code **)(*piVar1 + 0xc);
    if (*(char *)(param_1 + 0x128) == '\0') {
      uVar3 = 0xf;
    }
    else {
      uVar3 = 0x12;
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0xe8) + 0x10))(*(int **)(param_1 + 0xe8));
    if (iVar2 == 0) {
      (**(code **)(**(int **)(param_1 + 0xe8) + 8))(*(int **)(param_1 + 0xe8));
      return 0;
    }
    if (iVar2 == 4) {
      piVar1 = *(int **)(param_1 + 0xe8);
      pcVar4 = *(code **)(*piVar1 + 0xc);
      uVar3 = 0x11;
    }
    else {
      if (iVar2 != 1) {
        if (iVar2 != 2) {
          return 0;
        }
        (**(code **)(**(int **)(param_1 + 0xe8) + 0xc))(*(int **)(param_1 + 0xe8),0xc);
        sub_DllTradelist_000002D8(*(undefined4 *)(param_1 + 0x12e4));
        return 0;
      }
      piVar1 = *(int **)(param_1 + 0xe8);
      pcVar4 = *(code **)(*piVar1 + 0xc);
      uVar3 = 0x15;
    }
  }
  (*pcVar4)(piVar1,uVar3);
  return 0;
}

