//@flags: fpreg
//! 0x0049E6EC sub_main_0049E6EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005E1BAC[];
extern "C" void sub_main_00498E08(undefined4 *);
extern "C" void sub_main_0049D2BC(undefined4 *, int, undefined4 *);
static inline void TwinHeld(undefined4 * param_1, int kHeld)
{
  param_1[3] = kHeld;
}

extern "C" undefined4 * sub_main_0049E6EC(undefined4 *param_1,s8 param_2)
{
  undefined4 uVar1;
  s16 iVar3;
  int iVar4;
  int iVar5;
  uint uVar2;
  undefined4 uStack[16];
  int ii;
  
  *(undefined1 *)(param_1 + 1) = param_2;
  *(undefined1 *)((int)param_1 + 5) = 1;
  param_1[2] = 0;
  TwinHeld(param_1, 0);
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  uVar1 = ((undefined4)data_005E1BAC);
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *param_1 = uVar1;
  param_1[0x4aa] = 0;
  sub_main_00498E08(uStack);
  for (ii = 0; ii < 16; ii++) param_1[0x4ab + ii] = uStack[ii];
  *(undefined1 *)(param_1 + 0x4bb) = 0;
  *(undefined1 *)((int)param_1 + 0x12ed) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  sub_main_0049D2BC(param_1,0xd,param_1 + 0xb);
  iVar5 = 0;
  uVar2 = ((uint)0x1DF0) | (int)((uint)0x1DF0) >> 0xc;
  *(undefined1 *)(((uint)0x1DF0) + (int)param_1) = 0;
  *(undefined1 *)(uVar2 + (int)param_1) = 0;
  do {
    iVar3 = 0;
    do {
      iVar4 = (int)(short)((short)iVar3 + 1);
      ((undefined4 (*)[0x18])(param_1 + 0x77d))[iVar5][iVar3] = 0;
      ((undefined4 (*)[0x18])(param_1 + 0x77d))[iVar5][iVar3 + 8] = 0;
      ((undefined4 (*)[0x18])(param_1 + 0x77d))[iVar5][iVar3 + 16] = 0;
      iVar3 = iVar4;
    } while (iVar4 < 8);
    iVar5 = (int)(short)(iVar5 + 1);
  } while (iVar5 < 6);
  param_1[0x80d] = 0;
  param_1[0x80e] = 0;
  param_1[0x80f] = 0;
  param_1[0x810] = 0xffffffff;
  param_1[0x811] = 0;
  param_1[0x812] = 0;
  param_1[0x813] = 0;
  param_1[0x814] = 0xffffffff;
  return param_1;
}

