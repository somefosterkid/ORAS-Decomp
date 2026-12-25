//! 0x004F0B10 sub_main_004F0B10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006173F0[];
extern int data_005A55FC;
extern "C" void sub_main_004F0B10(undefined4 param_1,int *param_2)
{
  u8 *iVar1;
  int iVar2;
  
  iVar1 = data_006173F0;
  iVar2 = *(int *)(param_2[4] + 0xc);
  if (iVar2 == 0) {
    do {
      do {
      } while (*(code **)(iVar1 + 0x6c) == (code *)0x0);
      (**(code **)(iVar1 + 0x6c))(&data_005A55FC);
    } while( true );
  }
  *(int *)(param_2[4] + 0xc) = iVar2 + -1;
  if ((int *)*param_2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004f0944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*param_2 + 4))((int *)*param_2);
    return;
  }
  return;
}

