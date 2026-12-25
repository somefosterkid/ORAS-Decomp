//! 0x00453334 sub_main_00453334
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_003B7B64_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003B7B64(Unk_sub_003B7B64_Arg0 *, int);
extern "C" void sub_main_0045314C(undefined4 *param_1, Unk_main_vtable_005DDC08 *, undefined4 *param_3);
extern "C" undefined4 sub_main_004D3C84(ushort *param_1,undefined4 param_2);
extern "C" undefined4 sub_main_00453334(Unk_main_vtable_005E1930 *param_1,Unk_main_vtable_005DDC08 *param_2, undefined4 param_3)
{
  undefined4 uVar1;
  Unk_sub_003B7B64_Arg0 UStack_38;
  
  if (!(param_2 != (Unk_main_vtable_005DDC08 *)0x0)) {
      return 0;
  }
    sub_main_003B7B64(&UStack_38,0);
    sub_main_0045314C((undefined4 *)param_1,param_2,&UStack_38.m_0);
    uVar1 = sub_main_004D3C84((ushort *)(&UStack_38),param_3);
    return uVar1;
  return 0;
}

