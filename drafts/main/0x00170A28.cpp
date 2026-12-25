//! 0x00170A28 sub_main_00170A28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001783D0(...);
extern "C" int sub_main_00170A28(int param_1,int param_2,int param_3,undefined4 param_4)
{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = param_2 + 3;
  uVar4 = uVar2 & 0xfffffffc;
  uVar5 = param_2 + param_3 & 0xfffffffc;
  if (uVar4 <= uVar5) {
    uVar2 = uVar5 - uVar4;
  }
  if (uVar4 <= uVar5 && 0x13 < uVar2) {
    sub_main_001783D0(param_1,0x45585048,uVar4,uVar5,param_4);
    *(undefined2 *)(param_1 + 0x12) = 0;
    { int sb0 = param_1 + 0x24; *(undefined2 *)(sb0 + 0x12) = 0;
    puVar3 = *(undefined2 **)(param_1 + 0x18);
    iVar1 = *(int *)(param_1 + 0x1c);
    *puVar3 = 0x4652;
    puVar3[1] = 0;
    *(int *)(puVar3 + 2) = (iVar1 - (int)puVar3) + -0x10;
    *(undefined4 *)(puVar3 + 4) = 0;
    *(undefined4 *)(puVar3 + 6) = 0;
    *(undefined2 **)(sb0 + 0x0) = puVar3;
    *(undefined2 **)(sb0 + 0x4) = puVar3;
    *(undefined4 *)(sb0 + 0x8) = 0;
    *(undefined4 *)(sb0 + 0xC) = 0; }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}

