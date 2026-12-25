//! 0x0021A60C sub_main_0021A60C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _Z12sub_00184910j(...);
extern int data_005D5B98;
extern "C" undefined4 * sub_main_0021A60C(undefined4 *param_1)
{
  int *piVar1;
  int *iVar2;
  undefined1 *puVar3;
  
  *(int * *)param_1 = &data_005D5B98;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0xa8;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  piVar1 = (int *)_Z12sub_00184910j(0xc);
  iVar2 = _Z12sub_00184910j(0x800);
  ((int * *)piVar1)[2] = iVar2;
  *piVar1 = param_1[1];
  piVar1[1] = 0x20;
  ((int * *)param_1)[1] = piVar1;
  puVar3 = (undefined1 *)piVar1[2];
  ((undefined1 * *)param_1)[3] = puVar3;
  ((undefined1 * *)param_1)[4] = puVar3 + 0x800;
  ((undefined1 * *)param_1)[3] = puVar3 + 0x40;
  *(undefined4 *)(puVar3 + 8) = 0;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  *puVar3 = 0;
  ((undefined1 * *)param_1)[5] = puVar3;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  *(undefined4 *)(param_1[5] + 0xc) = param_1[5];
  return param_1;
}

