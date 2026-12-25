//! 0x001F75E0 sub_main_001F75E0
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001F75E0(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4, undefined4 *param_5)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = ((int)armintr_tls());
  { int sb0 = iVar4 + 0x80; *(undefined4 *)(sb0 + 0x0) = 0x8540100;
  uVar2 = *param_5;
  uVar3 = param_5[1];
  *(undefined4 *)(sb0 + 0xC) = param_5[2];
  *(undefined4 *)(sb0 + 0x4) = uVar2;
  *(undefined4 *)(sb0 + 0x8) = uVar3;
  iVar1 = *param_1;
  armintr_svc50();
  if (-1 < iVar1) {
    uVar2 = *(undefined4 *)(sb0 + 0xC);
    *param_2 = *(undefined4 *)(sb0 + 0x8);
    param_2[1] = uVar2;
    uVar2 = *(undefined4 *)(sb0 + 0x14);
    *param_3 = *(undefined4 *)(sb0 + 0x10);
    param_3[1] = uVar2;
    *param_4 = *(undefined4 *)(sb0 + 0x18);
    iVar1 = *(int *)(sb0 + 0x4);
  } }
  return iVar1;
}

