//@flags: O2
//! 0x001371C8 sub_main_001371C8
// fuzzy twin of 0x0010AD38 sub_main_0010AD38 (tools/g6/fuzzytwin.py, similarity 0.875)
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0014AFE0(Unk_main_vtable_005DE59C *, int, int, int, int, int);
extern "C" void sub_main_001371C8(Unk_main_vtable_005DE59C *param_1,int param_2,int param_3,int param_4)
{
  sub_main_0014AFE0(param_1,param_2,param_3,param_4,1,0);
  return;
}