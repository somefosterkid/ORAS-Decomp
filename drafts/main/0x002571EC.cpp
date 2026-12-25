//! 0x002571EC sub_main_002571EC
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002948AC(u8 *, Unk_main_vtable_005DAC48 *, int, Unk_main_vtable_005DAC48 * *, int, u8 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_002571EC(u8 *param_1,Unk_main_vtable_005DAC48 *param_2,Unk_main_vtable_005DAC48 *param_3, undefined4 param_4)
{
  Unk_main_vtable_005DAC48 *pUStack_c;
  undefined4 uStack_8;
  
  if (param_3 != (Unk_main_vtable_005DAC48 *)0x0) {
    pUStack_c = param_3;
    uStack_8 = param_4;
    sub_main_002948AC(param_1 + 0x54,param_2,0,&pUStack_c,param_4,param_1,param_2);
  }
  return;
}

