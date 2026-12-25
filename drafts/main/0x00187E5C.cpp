//! 0x00187E5C sub_main_00187E5C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_0068F8F9;
extern "C" void sub_main_00187E5C(uint param_1,int param_2,uint param_3)
{
  int iVar1;
  char cVar2;
  int xo_r1;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  cVar2 = data_0068F8F9;
  param_3 = param_3 & 0xff;
  armintr_svc40();
  iVar3 = param_3 * 3;
  iVar1 = param_3 * 0xc;
  piVar4 = *(int **)(iVar1 + 0x68f950);
  if (data_0068F8F9 == '\x02') {
    uVar5 = 4;
  }
  else {
    uVar5 = 2;
  }
  if (piVar4 != (int *)(iVar1 + 0x68f950)) {
    do {
      (**(code **)(piVar4[-1] + 0x10))(piVar4 + -1,uVar5,param_1,param_2,2,cVar2);
      piVar4 = (int *)*piVar4;
      iVar3 = xo_r1;
    } while (piVar4 != (int *)(iVar1 + 0x68f950));
  }
  armintr_svc40();
  *(uint *)(param_3 * 8 + 0x68fb78) = (iVar1 + 0x68f950U) - param_1;
  *(uint *)(param_3 * 8 + 0x68fb7c) = iVar3 - (param_2 + (uint)(iVar1 + 0x68f950U < param_1));
  return;
}

