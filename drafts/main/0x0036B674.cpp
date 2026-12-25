//! 0x0036B674 sub_main_0036B674
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012BB30(int *param_1, Unk_main_vtable_005DDC08 *, Unk_main_vtable_005DDC08 *, int param_4);
extern "C" Unk_main_vtable_005DDC08 * sub_main_00132378(uint *param_1);
extern "C" void sub_main_0036B674(undefined4 *param_1,Unk_main_vtable_005DDC08 *param_2,uint *param_3, undefined4 param_4,undefined4 param_5)
{
  uint * param_3_l = param_3;
  Unk_main_vtable_005DDC08 * param_2_l = param_2;
  Unk_main_vtable_005DDC08 *param_2_c = param_2_l;
  
  
  
  ((Unk_main_vtable_005DDC08 * *)param_1)[6] = param_2_c;
  *param_1 = param_5;
  ((uint * *)param_1)[1] = param_3_l;
  param_1[2] = param_4;
  Unk_main_vtable_005DDC08 * pUVar1 = (Unk_main_vtable_005DDC08 *)sub_main_00132378(param_3_l);
  Unk_main_vtable_005DDC08 * ld0 = (Unk_main_vtable_005DDC08 *)0x80; int iVar2 = sub_main_0012BB30((int *)param_2_c,pUVar1,ld0,1);
  *(int *)*param_1 = iVar2;
  return;
}

