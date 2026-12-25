//! 0x0051D628 sub_main_0051D628
#include "types.h"
#include "main/Unk_main_struct_0051C708.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0051D3D4(Unk_main_struct_0051C708 *, int param_2, uint *param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, uint param_8);
extern "C" void sub_main_0051D628(Unk_main_struct_0051C708 *param_1,int param_2,uint *param_3, undefined4 param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7)
{
  sub_main_0051D3D4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,0);
  return;
}

