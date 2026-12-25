//! 0x003B754C sub_main_003B754C
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE400.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DE400 * _Z12sub_001235A8jPv(...);
extern "C" undefined4 * sub_main_0011EA50(...);
extern u32 data_00617A68[];
#include "Unk_main_vtable_005E1930.h"
extern "C" void sub_main_003B754C(undefined4 param_1,int *param_2)
{
  Unk_main_vtable_005DE400 *pUVar1;
  
  pUVar1 = (Unk_main_vtable_005DE400 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x28,param_2)
  ;
  if (pUVar1 != (Unk_main_vtable_005DE400 *)0x0) {
    sub_main_0011EA50(pUVar1,(Unk_main_vtable_005E1930 *)data_00617A68[0x12],
                      *(undefined4 *)(*data_00617A68 + 72),param_2,param_1,5);
  }
  return;
}

