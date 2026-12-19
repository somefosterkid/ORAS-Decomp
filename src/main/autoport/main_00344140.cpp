//! 0x00344328 sub_main_00344328
#include "types.h"
#include "proto/sub_main_0033E120.h"
#include "main/Unk_sub_main_00344328_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00344328(Unk_sub_main_00344328_Arg0 *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1->m_24;
  if (*(int *)(iVar2 + 0x13c) != 0) {
    sub_main_0033E120();
  }
  piVar1 = *(int **)(iVar2 + 4);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00344170. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(u8 **)piVar1 + 0x10))(piVar1,*(undefined4 *)(iVar2 + 0x40));
    return;
  }
  return;
}

