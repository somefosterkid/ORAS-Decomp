//@flags: thumb5Os
//! 0x00103ADE sub_main_00103ADE
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_001035A0(...);
extern "C" int * sub_main_00303110(...);
extern "C" undefined4 * sub_main_00103ADE(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  piVar1 = (int *)sub_main_00303110();
  if ((param_2 < piVar1[1]) && (iVar2 = *(int *)(*piVar1 + param_2 * 8), iVar2 != -1)) {
    uStack_18 = 0;
    puVar3 = (undefined4 *)sub_main_001035A0(iVar2,param_3,param_4,&uStack_18);
    if (puVar3 != &uStack_18) {
      return puVar3;
    }
  }
  return (undefined4 *)0x0;
}

