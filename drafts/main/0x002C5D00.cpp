//! 0x002C5D00 sub_main_002C5D00
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00130188;
extern "C" int sub_main_002C5D00(int *param_1,undefined4 param_2,undefined4 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = ((int)armintr_tls());
  *(undefined4 *)(iVar5 + 0x80) = data_00130188;
  *(undefined4 *)(iVar5 + 0x84) = param_2;
  iVar1 = *param_1;
  armintr_svc50();
  if (-1 < iVar1) {
    uVar2 = *(undefined4 *)(iVar5 + 0x88);
    uVar3 = *(undefined4 *)(iVar5 + 0x8c);
    uVar4 = *(undefined4 *)(iVar5 + 0x90);
    param_3[3] = *(undefined4 *)(iVar5 + 0x94);
    *param_3 = uVar2;
    param_3[1] = uVar3;
    param_3[2] = uVar4;
    iVar1 = *(int *)(iVar5 + 0x84);
  }
  return iVar1;
}

