//@flags: fpreg
//! 0x00497D48 sub_main_00497D48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00497144(undefined4 *, int, undefined4 *);
extern "C" void sub_main_0049EF14(undefined4 *);
extern int data_005E1940;
extern int data_0062F818[];
extern int data_005E1894;
//! 0x00497D48 sub_main_00497D48
extern "C" undefined4 * sub_main_00497D48(undefined4 *param_1,undefined1 param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 uStack_50 [16];
  
    *param_1 = ((int)&data_005E1894);
  *(undefined1 *)(param_1 + 1) = param_2;
  *(undefined1 *)((int)param_1 + 5) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  piVar1 = data_0062F818;
  param_1[6] = 2;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + 1;
  }
    *param_1 = ((int)&data_005E1940);
  sub_main_0049EF14(uStack_50);
  param_1[9] = uStack_50[0];
  param_1[10] = uStack_50[1];
  param_1[0xb] = uStack_50[2];
  param_1[0xc] = uStack_50[3];
  param_1[0xd] = uStack_50[4];
  param_1[0xe] = uStack_50[5];
  param_1[0xf] = uStack_50[6];
  param_1[0x10] = uStack_50[7];
  param_1[0x11] = uStack_50[8];
  param_1[0x12] = uStack_50[9];
  param_1[0x13] = uStack_50[10];
  param_1[0x14] = uStack_50[11];
  param_1[0x15] = uStack_50[12];
  param_1[0x16] = uStack_50[13];
  param_1[0x17] = uStack_50[14];
  param_1[0x18] = uStack_50[15];
  param_1[0x276] = 0xffffffff;
  undefined4* a_96 ;
  a_96 = param_1;
  param_1[0x19] = 0;
  param_1[0x277] = 0xffffffff;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  sub_main_00497144(a_96,0xe,param_1 + 0x1c);
  *(undefined2 *)(param_1 + 0x278) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x9e2) = 0xffff;
  *(undefined2 *)(param_1 + 0x279) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x9e6) = 0xffff;
  param_1[0x27a] = 0;
  param_1[0x27b] = 0;
  param_1[0x27c] = 0;
  return param_1;
}

