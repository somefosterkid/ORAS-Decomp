//! 0x00300C70 sub_main_00300C70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00100700(int *, int, undefined4 *);
extern "C" int *sub_main_00100788(void);
extern undefined4 data_00300CCC[];
extern "C" void sub_main_00300C70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int sk_00000000;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = data_00300CCC;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((code *)*data_00300CCC != (code *)0x0) {
    if (param_1 < 4) {
      (*(code *)*data_00300CCC)(param_1,0);
    }
    else {
      if (&sk_00000000 == (undefined1 *)0x30) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)sub_main_00100788();
      }
      sub_main_00100700(piVar2,param_1,&uStack_c);
      uVar3 = (**(code **)(*piVar2 + 8))(piVar2);
      (*(code *)*puVar1)(param_1,uVar3);
      (**(code **)*piVar2)(piVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00300ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}

