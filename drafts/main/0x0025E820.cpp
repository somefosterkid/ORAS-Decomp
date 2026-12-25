//! 0x0025E820 sub_main_0025E820
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D66D0[];
extern "C" void sub_main_00178FC0(...);
//! 0x0025E820 sub_main_0025E820
extern "C" void sub_main_0025E820(s32 unused, Unk_main_vtable_005D66D0 *param_1)
{
  undefined4 *puVar1;
  undefined4 uStack_18[5];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *puStack_c;
  
  puVar1 = ((undefined4 *)0xEBFF8AEDU);
  param_1->m_6c = (Unk_main_vtable_005DAC48 *)0x6;
  uStack_14 = *puVar1;
  uStack_10 = puVar1[1];
  puStack_c = ((int *)"");
  uStack_18[0] = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_1,(int)&uStack_18[0]);
  return;
}

