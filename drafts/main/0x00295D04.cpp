//! 0x00295D04 sub_main_00295D04
#include "types.h"
#include "Unk_main_vtable_005D9D5C.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DAA64.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00173464(...);
extern "C" undefined4 sub_main_0052B818(Unk_main_vtable_005DA320 *, uint *);
extern "C" int sub_main_00295D04(Unk_main_vtable_005D9D5C *param_1,Unk_main_vtable_005DAA64 *param_2, Unk_main_vtable_005DAC48 *param_3)
{
  Unk_main_vtable_005DAC48 *param_3_c = param_3;
  int xo_r0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint auStack_20 [3];
  undefined4 auStack_14 [2];
  
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_2,auStack_20);
  auStack_20[0] = auStack_20[0] & 0x7fff;
  if ((auStack_20[0] == 0) || (6 < auStack_20[0])) {
    auStack_14[0] = 0x80010002;
    sub_main_00173464(auStack_20,auStack_14);
    iVar1 = xo_r0;
  }
  else {
    iVar1 = auStack_20[0] * 4 + 0x66dea0;
    UNRECOVERED_JUMPTABLE = *(code **)(auStack_20[0] * 4 + 0x66de9c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not emulate address calculation at 0x00295b7c */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)(param_2,param_3_c);
      return iVar1;
    }
  }
  return iVar1;
}

