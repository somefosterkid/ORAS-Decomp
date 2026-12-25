//! 0x0056BEA8 sub_main_0056BEA8
#include "types.h"
#include "Unk_main_vtable_005D6430.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "main/Unk_sub_001464C4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014649C(Unk_main_vtable_005DAC48 *, undefined4 param_2, int param_3, s32);
extern "C" int sub_main_001464C4(Unk_sub_001464C4_Arg0 *, int);
extern int data_005DFB00;
extern "C" undefined4 * sub_main_0056BEA8(undefined4 *param_1,Unk_main_vtable_005D6430 *param_2,undefined4 param_3, undefined4 param_4,Unk_main_vtable_005D66D0 *param_5)
{
  *(int * *)param_1 = &data_005DFB00;
  ((Unk_main_vtable_005D6430 * *)param_1)[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  ((Unk_main_vtable_005D66D0 * *)param_1)[4] = param_5;
  sub_main_001464C4((Unk_sub_001464C4_Arg0 *)param_5,2);
  sub_main_0014649C((Unk_main_vtable_005DAC48 *)param_5,(int)param_1,0, 1);
  return param_1;
}

