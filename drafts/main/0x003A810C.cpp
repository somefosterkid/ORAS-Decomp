//@flags: O2
//! 0x003A810C sub_main_003A810C
// fuzzy twin of 0x003A9574 sub_main_003A9574 (tools/g6/fuzzytwin.py, similarity 1.000)
// twin of 0x003A810C sub_main_003A810C (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
//! 0x003A810C sub_main_003A810C
extern "C" void sub_main_003A810C(uint param_1,int param_2)
{
  int param_2_c = param_2;
  s8 k77 = 1000000;
  int k77_t28 = k77;
  int k5 = k77_t28;
  
  s8 k46 = k77;
  u16 k46_t18 = k46;
  sub_main_00133218((Unk_main_vtable_005DAE24 *)((ulonglong)param_1 * k5),
                    (Unk_main_vtable_005D66D0 *)
                    (k46_t18 * param_2_c + (int)((ulonglong)param_1 * (int)(s32)1000000 >> 0x20)));
  return;
}