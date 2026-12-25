//! 0x00139698 sub_main_00139698
// fuzzy twin of 0x00387E88 sub_main_00387E88 (tools/g6/fuzzytwin.py, similarity 0.800)
#include "types.h"
#include "nw_gfx_SceneObject.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0062B068[];
extern "C" void sub_main_00139698(s32 unused, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x24))(param_1);
  piVar1 = data_0062B068;
  piVar2 = nw::ut::CheckedCast(piVar2, piVar1);
  piVar2[0x87] = piVar2[0x87] | 0xff000000;
  return;
}