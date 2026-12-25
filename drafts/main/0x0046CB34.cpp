//@flags: fpreg
//! 0x0046CB34 sub_main_0046CB34
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005E0EF0 * sub_main_0046C338(Unk_main_vtable_005E0EF0 *, s32);
extern "C" void sub_main_004713FC(Unk_main_vtable_005E0EF0 *, uint *param_2, Unk_main_vtable_005E1930 *, Unk_main_vtable_005E1930 *, Unk_DllField_vtable_00107604 *, Unk_main_vtable_005E0EF0 *);
extern "C" int sub_main_0046CB34(Unk_main_vtable_005E0EF0 *param_1,uint *param_2,Unk_main_vtable_005E1930 *param_3, Unk_main_vtable_005E1930 *param_4,int param_5)
{
  Unk_main_vtable_005E0EF0 *pUVar1;
  
  pUVar1 = (Unk_main_vtable_005E0EF0 *)sub_main_0046C338(param_1, *(u32 *)((u8 *)param_3 + 0x4));
  sub_main_004713FC(pUVar1,param_2,param_3,param_4,(Unk_DllField_vtable_00107604 *)param_5,param_1);
  return (int)pUVar1;
}

