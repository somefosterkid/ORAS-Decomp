//@flags: thumb
//! 0x002FF9E4 sub_main_002FF9E4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0010130A(undefined4 *, int, int);
extern "C" int sub_main_002FF220(Unk_main_vtable_005D66D0 *);
extern "C" undefined4 sub_main_002FFD9A(int, Unk_main_vtable_005D66D0 *, int);
//! 0x002FF9E4 sub_main_002FF9E4
extern "C" undefined4 * sub_main_002FF9E4(undefined4 *param_1,Unk_main_vtable_005D66D0 *param_2)
{
  s8 k89 = 0x6ad508;
  Unk_main_vtable_005D66D0* param_2_c19 = param_2;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_main_002FF220(param_2);
  if (iVar1 == 0) {
    uVar2 = k89;
  }
  else {
    uVar2 = sub_main_0010130A(param_1,0,iVar1);
  }
  *param_1 = uVar2;
  sub_main_002FFD9A(uVar2,param_2,iVar1);
  return param_1;
}

