//@flags: thumb5
//! 0x002FF510 sub_main_002FF510
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FEF78(...);
extern "C" int sub_main_002FEFA4(...);
extern int data_00666E69;
extern int data_002FF58C;
extern int data_006E616E;
extern int data_0046504D;
extern "C" void sub_main_002FF510(uint *param_1,undefined4 param_2,int param_3,int param_4)
{
  undefined1 uVar1;
  uint uVar2;
  int *puVar3;
  int iVar4;
  bool bVar5;
  
  uVar2 = *param_1 & 0x800;
  iVar4 = 3;
  if (param_3 < 7) {
    if (uVar2 == 0) {
      puVar3 = &data_0046504D;
    }
    else {
      puVar3 = &data_006E616E;
    }
  }
  else if (uVar2 == 0) {
    puVar3 = &data_002FF58C;
  }
  else {
    puVar3 = &data_00666E69;
  }
  *param_1 = *param_1 & 0xffffffef;
  uVar2 = param_1[6];
  param_1[6] = uVar2 - 3;
  if (param_4 != 0) {
    param_1[6] = uVar2 - 4;
  }
  sub_main_002FEF78(param_1);
  if (param_4 == 0) {
    uVar2 = param_1[8];
  }
  else {
    (*(code *)param_1[1])(param_4,param_1[2]);
    uVar2 = param_1[8] + 1;
    param_1[8] = uVar2;
  }
  param_1[8] = uVar2 + 3;
  while (bVar5 = iVar4 != 0, iVar4 = iVar4 + -1, bVar5) {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    (*(code *)param_1[1])(uVar1,param_1[2]);
  }
  sub_main_002FEFA4(param_1);
  return;
}

