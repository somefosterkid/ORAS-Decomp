//@flags: O2
//! 0x00163AFC sub_main_00163AFC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
//! 0x00163AFC sub_main_00163AFC
extern "C" void sub_main_00163AFC(u8 *param_1,Unk_main_vtable_005D66D0 *param_2)
{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  bool uVar2;
  uint uStack_28[3];
  undefined4 uStack_24;
  
  UNRECOVERED_JUMPTABLE = (code *)0x0;
  uVar2 = 0;
  sub_main_0017E9BC(param_1 + 0x4c);
  *(char *)(param_1 + 0x30) = (char)param_2;
  UNRECOVERED_JUMPTABLE = (code *)0x0;
  if (param_2 != (Unk_main_vtable_005D66D0 *)0x0) {
    sub_main_00178848(&uStack_28);
    pcVar1 = *(code **)(param_1 + 0x40);
    *(uint *)(param_1 + 0x38) = uStack_28[0];
    *(undefined4 *)(param_1 + 0x3c) = uStack_24;
    if (pcVar1 != (code *)0x0) {
      uVar2 = *(undefined4 *)(param_1 + 0x44);
      UNRECOVERED_JUMPTABLE = pcVar1;
      *(undefined4 *)(param_1 + 0x40) = 0;
      UNRECOVERED_JUMPTABLE = pcVar1;
    }
  }
  sub_main_0017EA10(param_1 + 0x4c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00163c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2);
  return;
}

