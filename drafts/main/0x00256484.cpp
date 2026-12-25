//! 0x00256484 sub_main_00256484
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int, int, int);
extern u8 data_005D66D0[];
extern "C" void sub_main_00256484(Unk_main_vtable_005D66D0 *param_1)
{
  undefined4 *puVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *puStack_c;
  
  puVar1 = ((undefined4 *)data_005D66D0);
  param_1->m_1d8 = (void *)param_1->m_1dc;
  uStack_14 = *puVar1;
  uStack_10 = puVar1[1];
  puStack_c = ((int *)"");
  uStack_18 = ((undefined4)0xE12FFF1E);
  sub_main_00178FC0(param_1,(int)&uStack_18, 0, 0);
  return;
}

