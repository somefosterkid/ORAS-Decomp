//@flags: O2
//! 0x004290D0 sub_main_004290D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0042AC30(int param_1,uint param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5, undefined4 param_6,int param_7);
extern u8 data_00686F10[];
extern u8 data_00429138[];
extern "C" void sub_main_004290D0(void)
{
  u8 *iVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = data_00686F10;
  if (*(char *)(data_00686F10 + 4) == '\0') {
    uVar2 = 1;
  }
  else {
    iVar3 = *(int *)(data_00686F10 + 8);
    *(undefined1 *)(data_00429138 + iVar3) = 0;
    if (*(char *)(iVar1 + 6) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = sub_main_0042AC30(iVar3,0,4,0,0,((int)data_00686F10),0x10);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00428da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2);
  return;
}

