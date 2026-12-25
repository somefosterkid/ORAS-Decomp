//! 0x00265998 sub_main_00265998
// fuzzy twin of 0x00292F34 sub_main_00292F34 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" void sub_main_00160F18(int param_1);
extern int data_005D73A0;
extern int data_005D985C;
#include "proto/sub_main_00160F18.h"
extern "C" void sub_main_00265998(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *(int * *)param_1 = &data_005D73A0;
  puVar2 = (undefined4 *)param_1[3];
  for (puVar1 = (undefined4 *)param_1[2]; puVar1 != puVar2; puVar1 = puVar1 + 0x2e) {
    (**(code **)*puVar1)(puVar1);
  }
  sub_main_00160F18(*param_1);
  _ZN24Unk_main_vtable_005D6018dlEPv(param_1);
  return;
}