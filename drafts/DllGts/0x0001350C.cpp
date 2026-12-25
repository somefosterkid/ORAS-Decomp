//@flags: O2
//! DllGts:0x0001350C sub_DllGts_0001350C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000002A4(u8 *, int);
extern "C" int sub_DllGts_0000070C(int, int);
extern "C" int sub_DllGts_00000734(int, int, int);
extern "C" undefined4 sub_DllGts_0001350C(u8 *param_1,int param_2)
{
  u8 *iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  
  iVar1 =((u8 *)"");
  if (param_2 == 0x3f) {
    piVar3 = *(int **)(param_1 + 0x90);
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    pcVar4 = *(code **)(*piVar3 + 8);
    uVar2 = 0;
  }
  else {
    if (param_2 != 0x40) {
      if (param_2 != 0x41 && param_2 != 0x7f) {
        return 1;
      }
      if (*(int *)(param_1 + 0x90) == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0xbc) = 2;
      sub_DllGts_0000070C(*(undefined4 *)(param_1 + 0xc4),1);
      uVar2 = sub_DllGts_000002A4(param_1,1);
      sub_DllGts_00000734(*(undefined4 *)(param_1 + 0xc4),uVar2,*(undefined4 *)(iVar1 + 8));
      (**(code **)(**(int **)(param_1 + 0x90) + 8))(*(int **)(param_1 + 0x90),2);
      (**(code **)(**(int **)(param_1 + 0x90) + 4))(*(int **)(param_1 + 0x90));
      return 0;
    }
    if (*(int *)(param_1 + 0x90) == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0xbc) = 1;
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 0xc4),1);
    uVar2 = sub_DllGts_000002A4(param_1,1);
    sub_DllGts_00000734(*(undefined4 *)(param_1 + 0xc4),uVar2,*(undefined4 *)(iVar1 + 4));
    piVar3 = *(int **)(param_1 + 0x90);
    pcVar4 = *(code **)(*piVar3 + 8);
    uVar2 = 1;
  }
  (*pcVar4)(piVar3,uVar2);
  return 0;
}

