//! 0x002FE1A4 sub_main_002FE1A4
// fuzzy twin of 0x0030182C sub_main_0030182C (tools/g6/fuzzytwin.py, similarity 0.095)
// fuzzy twin of 0x00139DA4 sub_main_00139DA4 (tools/g6/fuzzytwin.py, similarity 0.897)
//@flags: O2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_0012BCA4(...);
extern "C" void sub_main_002FE1A4(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)sub_main_0012BCA4(*(undefined4 *)(param_1 + -0x20));
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1);
  if (iVar2 != *(int *)(param_1 + -0x20)) {
    piVar1 = (int *)sub_main_0012BCA4();
    int * piVar1_t83 = piVar1;
    (**(code **)(*piVar1_t83 + 0x5c))(piVar1_t83,param_1 - (uint)*(ushort *)(param_1 + -0x1c));
                    /* WARNING: Could not recover jumptable at 0x00139820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x4c))(piVar1);
    return;
  }
  (**(code **)(*piVar1 + 0x4c))(piVar1);
                    /* WARNING: Could not recover jumptable at 0x0013984c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x5c))(piVar1,param_1 - (uint)*(ushort *)(param_1 + -0x1c));
  return;
}