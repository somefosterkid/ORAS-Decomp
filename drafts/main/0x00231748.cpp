//! 0x00231748 sub_main_00231748
#include "types.h"
#include "main/Unk_main_flow_00231534_A1.h"
#include "Unk_main_vtable_005D61B0.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00231774(Unk_main_vtable_005D61B0 *, Unk_main_flow_00231534_A1 *, int param_3, int param_4, Unk_main_vtable_005D66D0 *, int param_6, undefined1 *param_7);
extern "C" undefined4 sub_main_00231748(Unk_main_vtable_005D61B0 *param_1,Unk_main_flow_00231534_A1 *param_2,int param_3, int param_4,Unk_main_vtable_005D66D0 *param_5,int param_6,undefined4 param_7, undefined1 *param_8)
{
  int param_6_c = param_6;
  sub_main_00231774(param_1,param_2,param_3,param_4,param_5,param_6_c,param_8);
  return 1;
}

