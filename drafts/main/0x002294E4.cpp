//@flags: O2
//! 0x002294E4 sub_main_002294E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _Z12sub_00184910j(...);
extern int data_005D5F78;
extern "C" undefined4 * sub_main_002294E4(undefined4 *param_1)
{
  int *piVar1;
  int *iVar2;
  undefined1 *puVar3;
  
  *(int * *)param_1 = &data_005D5F78;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0x88;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  piVar1 = (int *)_Z12sub_00184910j(0xc);
  iVar2 = _Z12sub_00184910j(0x280);
  ((int * *)piVar1)[2] = iVar2;
  *piVar1 = param_1[6];
  piVar1[1] = 0x20;
  ((int * *)param_1)[6] = piVar1;
  puVar3 = (undefined1 *)piVar1[2];
  ((undefined1 * *)param_1)[8] = puVar3;
  ((undefined1 * *)param_1)[9] = puVar3 + 0x280;
  ((undefined1 * *)param_1)[8] = puVar3 + 0x14;
  *(undefined4 *)(puVar3 + 8) = 0;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  *puVar3 = 0;
  ((undefined1 * *)param_1)[10] = puVar3;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(undefined4 *)(param_1[10] + 8) = param_1[10];
  *(undefined4 *)(param_1[10] + 0xc) = param_1[10];
  param_1[1] = 1;
  param_1[2] = 0x4b;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  return param_1;
}

