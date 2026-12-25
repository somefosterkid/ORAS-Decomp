//@flags: O2
//! 0x0011C390 sub_main_0011C390
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00149874(int *, int, int);
extern "C" int sub_main_0011C390(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)
{
  int iVar1;
  uint uVar2;
  
  if (*param_1 != ((int)0x554E4643)) {
    param_4 = 2;
    iVar1 = sub_main_00149874(param_1,((int)0x554E4643) + -0x1000000,0x3000000);
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar2 = (uint)*(ushort *)(param_1 + 4);
  iVar1 = 0;
  if (uVar2 != 0) {
    param_4 = ((int)0x504C4754);
  }
  param_1 = (int *)((uint)*(ushort *)((int)param_1 + 6) + (int)param_1);
  if (uVar2 != 0) {
    do {
      if (*param_1 == param_4) {
        if (param_1 == (int *)0xfffffff8) {
          return 0;
        }
        return (uint)*(ushort *)(param_1 + 4) * 0x14;
      }
      iVar1 = iVar1 + 1;
      param_1 = (int *)((int)param_1 + param_1[1]);
    } while (iVar1 < (int)uVar2);
  }
  return 0;
}

