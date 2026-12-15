//! 0x00466144 sub_main_00466144
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0013FA78(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_003B3BFC(...);
extern "C" int * sub_main_003B59E4(...);
extern "C" int sub_main_004D2B98(...);
extern "C" void sub_main_00466144(int param_1,uint param_2,undefined4 param_3)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = sub_main_0013FA78(0x10,param_3,1);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)sub_main_003B59E4(iVar1,param_3);
  }
  for (; param_2 < 5; param_2 = param_2 + 1) {
    iVar1 = param_1 + param_2 * 0xe8;
    sub_main_00300CDC(iVar1 + 4,iVar1 + 0xec,0xe8);
  }
  sub_main_003B3BFC(piVar2);
  sub_main_004D2B98(piVar2,param_1 + 0x48c);
  if (piVar2 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00465fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 8))(piVar2);
  return;
}

