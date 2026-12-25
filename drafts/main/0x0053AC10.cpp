//! 0x0053AC10 sub_main_0053AC10
// twin of 0x0053AC8C sub_main_0053AC8C (tools/g6/twinxfer.py, distance 0)
//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0028016C(...);
extern "C" void sub_main_0053AC10(u8 *param_1,Unk_main_vtable_005DAC48_Poly *param_2, Unk_main_vtable_005DAC48_Poly *param_3,void *param_4,undefined4 param_5, undefined4 param_6,undefined4 param_7,undefined4 param_8)
{
  undefined4 uStack_10[3];
  undefined4 uStack_c;
  
  uStack_10[0] = param_7;
  uStack_c = param_8;
  sub_main_0028016C((Unk_main_vtable_005DAC48 *)(param_1 + 0x18),param_2,param_3,param_4,param_5,
                    (uint)&uStack_10);
  return;
}