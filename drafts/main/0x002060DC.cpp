//@flags: O2
//! 0x002060DC sub_main_002060DC
#include "types.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN21Unk_main_Member18627CD1Ev(undefined4 *param_1);
extern "C" void sub_main_0024FB14(void*);
extern "C" int sub_main_002A4274(int param_1, Unk_main_vtable_005DAC48 *);
extern int data_005ABCE4;
extern int data_005D4DDC;
extern "C" void sub_main_002060DC(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(int * *)param_1 = &data_005D4DDC;
  if (param_1[9] != 0) {
    param_1[9] = 0;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  sub_main_002A4274((int)(param_1 + 5),(Unk_main_vtable_005DAC48 *)&data_005ABCE4);
  sub_main_002A4274((int)(param_1 + 7),(Unk_main_vtable_005DAC48 *)&data_005ABCE4);
  puVar1 = _ZN21Unk_main_Member18627CD1Ev((undefined4 *)((Unk_main_vtable_005DA894 *)(param_1 + 7)));
  puVar1 = _ZN21Unk_main_Member18627CD1Ev((undefined4 *)((Unk_main_vtable_005DA894 *)(puVar1 + -2)));
  sub_main_0024FB14(puVar1 + -5);
  return;
}

