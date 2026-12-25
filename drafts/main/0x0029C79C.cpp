//! 0x0029C79C sub_main_0029C79C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DAA64.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00173464(...);
extern "C" undefined4 sub_main_002AECD4(int, int, int);
extern "C" uint sub_main_002AEDF0(Unk_main_vtable_005DA320 *, Unk_main_vtable_005DAA64 *, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DA320 *);
extern "C" void sub_main_0029C79C(undefined4 param_1,Unk_main_vtable_005DAA64 *param_2, Unk_main_vtable_005D66D0 *param_3,Unk_main_vtable_005DA320 *param_4)
{
  uint uVar1;
  int xo_r0;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 auStack_20 [3];
  undefined4 auStack_14 [2];
  
  uVar1 = sub_main_002AEDF0((Unk_main_vtable_005DA320 *)param_2,param_2,param_3,param_4);
  uVar1 = uVar1 & 0x7fff;
  if ((uVar1 != 0) && (uVar1 <= 0x22)) {
    UNRECOVERED_JUMPTABLE = *(code **)(uVar1 * 4 + 0x669258);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not emulate address calculation at 0x0029c60c */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_2,param_3);
    return;
  }
  auStack_14[0] = 0x80010002;
  sub_main_00173464(auStack_20,auStack_14);
  sub_main_002AECD4(xo_r0,*(undefined4 *)(xo_r0 + 4),*(undefined4 *)(xo_r0 + 8));
  return;
}

