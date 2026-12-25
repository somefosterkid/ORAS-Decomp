//! 0x002A0B40 sub_main_002A0B40
// fuzzy twin of 0x00222080 sub_main_00222080 (tools/g6/fuzzytwin.py, similarity 0.851)
#include "types.h"
#include "Unk_main_vtable_005DA780.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017874C(undefined4 *param_1);
extern "C" int sub_main_00205CC0(Unk_main_vtable_005DAC58 *, Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_00205E28(Unk_main_vtable_005DA780 *);
extern "C" void sub_main_002A0B40(s32 unused, undefined4 *param_1, int *param_2)
{
  Unk_main_vtable_005DA780 UStack_80;
  undefined8 uStack_48;
  undefined4 uStack_40;
  
  sub_main_0017874C((undefined4 *)(&UStack_80));
  (**(code **)(*param_2 + 8))(param_2,&UStack_80);
  sub_main_00205CC0((Unk_main_vtable_005DAC58 *)&UStack_80,(Unk_main_vtable_005DAC48 *)0xffffffff);
  sub_main_00205E28(&UStack_80);
  *param_1 = (int)uStack_48;
  param_1[1] = (int)((ulonglong)uStack_48 >> 0x20);
  param_1[2] = uStack_40;
  return;
}