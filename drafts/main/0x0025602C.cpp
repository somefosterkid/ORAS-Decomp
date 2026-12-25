//! 0x0025602C sub_main_0025602C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D6F84.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int param_2);
extern "C" void sub_main_002551E8(int param_1);
extern "C" void sub_main_002560B0(int param_1);
extern "C" void sub_main_0025602C(Unk_main_vtable_005D6F84 *param_1)
{
  undefined *puStack_18[4];
  
  param_1->m_244 = (void *)0x0;
  if (param_1->m_1f0 != 2) {
    *(code * *)((u8 *)puStack_18 + 4) = (code *)(sub_main_002560B0);
    *(undefined4 *)((u8 *)puStack_18 + 8) = 0;
    puStack_18[0] = (undefined *)( 0xEC8C0A02);
    puStack_18[3] = (undefined *)( 0xE58D300C);
    sub_main_00178FC0((Unk_main_vtable_005D66D0 *)param_1,(int)&puStack_18[0]);
    return;
  }
  *(code * *)((u8 *)puStack_18 + 4) = (code *)(sub_main_002551E8);
  *(undefined4 *)((u8 *)puStack_18 + 8) = 0;
  puStack_18[0] = (undefined *)( 0xEC8C0A02);
  puStack_18[3] = (undefined *)( 0xE58D300C);
  sub_main_00178FC0((Unk_main_vtable_005D66D0 *)param_1,(int)&puStack_18[0]);
  return;
}

