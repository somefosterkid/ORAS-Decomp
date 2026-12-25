//@flags: fpreg
//! 0x00534DF0 sub_main_00534DF0
// fuzzy twin of 0x00534E6C sub_main_00534E6C (tools/g6/fuzzytwin.py, similarity 0.852)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_0028D284(...);
extern uint data_006126A8[];
extern "C" undefined4 * sub_main_00534DF0(undefined4 *param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  *param_1 = ((int)0xE59F0030);
  sub_main_0028D284( 0xE320F000,param_1);
  if (param_1[2] != 0) {
    puVar2 = (uint *)*data_006126A8;
    puVar1 = data_006126A8;
    if (puVar2 != (uint *)0x0) {
      puVar1 = (uint *)((uint)puVar2 & 1);
    }
    if (puVar2 != (uint *)0x0 && puVar1 < puVar2) {
      do {
        puVar1 = (uint *)((int)puVar1 + 2);
      } while (puVar1 < puVar2);
    }
    sub_main_00160F18(param_1[2]);
    param_1[2] = 0;
  }
  return param_1;
}