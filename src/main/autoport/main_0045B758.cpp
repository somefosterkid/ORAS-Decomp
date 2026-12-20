//! 0x0045B95C sub_main_0045B95C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0014E380(...);
extern "C" void sub_main_0045B95C(void)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = sub_main_0014E380();
  piVar2 = (int *)(*(u8 **)*(int **)(iVar1 + 0x1c) + 0x8d40);
                    /* WARNING: Could not recover jumptable at 0x0045b780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(u8 **)piVar2 + 0x14))(piVar2,0);
  return;
}

