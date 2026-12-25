//! 0x004AD4D0 sub_main_004AD4D0
#include "types.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" undefined4 sub_main_0018A734(...);
extern "C" void sub_main_004AA9EC(Unk_main_vtable_005DA894 *);
extern undefined4 data_005D50E0;
//! 0x004AD4D0 sub_main_004AD4D0
extern "C" void sub_main_004AD4D0(void)
{
  code *in_lr;
  undefined4 uStack_30[17];
  undefined4 uStack_2c;
  uStack_30[0] = data_005D50E0;
  
  uint uStack_28;
  Unk_main_vtable_005DA894 UStack_10;
  code *UNRECOVERED_JUMPTABLE;
  uStack_28 = 0;
  uStack_2c = 0x200;
  UNRECOVERED_JUMPTABLE = in_lr;
  sub_main_004AA9EC(&UStack_10);
  sub_main_0018A734(&uStack_30,UStack_10.field_4);
  _ZN21Unk_main_Member18627CD1Ev(&UStack_10);
                    /* WARNING: Could not recover jumptable at 0x004ad318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (uStack_28 << 0x18 | (uStack_28 >> 8 & 0xff) << 0x10 | (uStack_28 >> 0x10 & 0xff) << 8 |
             uStack_28 >> 0x18);
  return;
}

