//! 0x00277600 sub_main_00277600
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 *sub_main_0020AD58(int, int, undefined4 *);
extern undefined4 data_002776A4[];
extern undefined1 data_005D8524[];
extern "C" undefined4 * sub_main_00277600(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5; int *iVar5_p;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  puVar2 = (undefined4 *)sub_main_0020AD58(param_1,1,&uStack_20);
  piVar3 = (int *)(puVar2 + 0x10);
  *(undefined4 * *)puVar2 = data_002776A4;
  *piVar3 = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  piVar4 = (int *)sub_main_00184910(0xc);
  iVar5_p = sub_main_00184910(0x10);
  ((int * *)piVar4)[2] = iVar5_p;
  *piVar4 = *piVar3;
  piVar4[1] = 1;
  *piVar3 = (int)piVar4;
  iVar5 = piVar4[2];
  puVar2[0x12] = iVar5;
  puVar2[0x13] = iVar5 + 0x10;
  puVar2[0x14] = iVar5;
  puVar2[0x12] = iVar5 + 0x10;
  *(int *)iVar5 = iVar5;
  *(undefined4 *)(puVar2[0x14] + 4) = puVar2[0x14];
  *(undefined1 *)(puVar2 + 0xe) = 1;
  puVar1 = data_005D8524;
  puVar2[0xf] = 0;
  *puVar1 = 0;
  return puVar2;
}

