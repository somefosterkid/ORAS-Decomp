//! 0x002A0074 sub_main_002A0074
// fuzzy twin of 0x002AD154 sub_main_002AD154 (tools/g6/fuzzytwin.py, similarity 0.078)
#include "types.h"
#include "proto/sub_main_00160F18.h"
extern "C" void sub_main_00160F18(int param_1);

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_002A0074(int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[1];
  for (puVar1 = (undefined4 *)*param_1; puVar1 != puVar2; puVar1 = puVar1 + 6) {
    undefined4 * puVar1_t33 = puVar1;
    (**(code **)*puVar1_t33)(puVar1_t33);
  }
  sub_main_00160F18(*param_1);
  return param_1;
}