//! 0x001F7558 sub_main_001F7558
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001F7558(int *param_1,undefined4 *param_2,undefined1 param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = ((int)armintr_tls());
  { int sb0 = iVar5 + 0x80; *(undefined4 *)(sb0 + 0x0) = 0x8490040;
  *(undefined1 *)(sb0 + 0x4) = param_3;
  iVar1 = *param_1;
  armintr_svc50();
  if (-1 < iVar1) {
    uVar2 = *(undefined4 *)(sb0 + 0x8);
    uVar3 = *(undefined4 *)(sb0 + 0xC);
    uVar4 = *(undefined4 *)(sb0 + 0x10);
    param_2[3] = *(undefined4 *)(sb0 + 0x14);
    *param_2 = uVar2;
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    iVar1 = *(int *)(sb0 + 0x4);
  } }
  return iVar1;
}

