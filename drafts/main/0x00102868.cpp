//! 0x00102868 sub_main_00102868
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_002FE1CE(int, int *, Unk_main_vtable_005DAC48 * *, int);
extern "C" ulonglong sub_main_002FEF34(int, int *);
extern "C" void sub_main_00102868(int param_1,uint param_2,undefined4 param_3,Unk_main_vtable_005DAC48 *param_4)
{
  uint uVar1;
  ulonglong xo_r1_64;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  int iStack_28;
  int iStack_24;
  Unk_main_vtable_005DAC48 *pUStack_4;
  
  iStack_24 = param_1;
  if (param_2 != 0) {
    iStack_24 = param_2 * 2 + param_1 + -2;
  }
  iStack_28 = param_1;
  pUStack_4 = param_4;
  uVar3 = sub_main_002FE1CE(param_3,&iStack_28,&pUStack_4,0x2fedc1);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = (uint)uVar3;
  if (param_2 != 0) {
    iStack_24 = iStack_24 + 2;
    xo_r1_64 = sub_main_002FEF34(0,&iStack_28);
    uVar2 = (u32)(xo_r1_64 >> 32);
  }
  if (param_2 <= uVar1) {
    uVar1 = 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x001028aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,uVar2,iStack_28);
  return;
}

