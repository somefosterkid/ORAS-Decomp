//@flags: fpreg
//! 0x002423A4 sub_main_002423A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6874[];
extern u8 data_0066AAC0[];
extern u8 data_0066AAD4[];
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0018BEE4(undefined4 *, s32);
extern "C" int sub_main_002423A4(undefined4 *param_1, s32 af_p1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = ((int)data_005D6874);
  param_1[1] = 0;
  param_1[2] = 0;
  iVar3 = sub_main_0018BEE4(param_1 + 3, af_p1);
  iVar4 = iVar3 + -0xc;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  uVar1 = ((undefined4)data_0066AAD4);
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  sub_main_0017E9BC();
  iVar2 = ((int)data_0066AAC0);
  if (*(int *)(((int)data_0066AAC0) + 4) == *(int *)(((int)data_0066AAC0) + 0xc)) {
    *(int *)(((int)data_0066AAC0) + 4) = iVar4;
    *(int *)(iVar2 + 8) = iVar4;
  }
  else {
    *(int *)(*(int *)(((int)data_0066AAC0) + 8) + 4) = iVar4;
    *(undefined4 *)(iVar3 + -4) = *(undefined4 *)(iVar2 + 8);
    *(int *)(iVar2 + 8) = iVar4;
  }
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  sub_main_0017EA10(uVar1);
  return iVar4;
}

