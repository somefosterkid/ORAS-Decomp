//! 0x004F033C sub_main_004F033C
// fuzzy twin of 0x002905DC sub_main_002905DC (tools/g6/fuzzytwin.py, similarity 0.960)
//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0027ED64(...);
extern "C" void sub_main_00575458(...);
extern "C" int * sub_main_005755FC(...);
extern "C" undefined4 sub_main_004F033C(u8 *param_1,int param_2)
{
  int param_2_c = param_2;
  undefined4 uVar1;
  int aiStack_24 [3];
  char acStack_18 [8];
  
  aiStack_24[0] = 0;
  aiStack_24[1] = 0;
  aiStack_24[2] = 0;
  sub_main_00575458(aiStack_24,0);
  acStack_18[0] = '\x01';
  uVar1 = sub_main_0027ED64((Unk_main_vtable_005DAC48 *)(param_1 + 0x18),param_2_c,aiStack_24,
                            acStack_18,0);
  sub_main_005755FC(aiStack_24);
  return uVar1;
}