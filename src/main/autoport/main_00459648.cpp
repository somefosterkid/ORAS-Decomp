//@flags: fpreg
//! 0x00459648 sub_main_00459648
#include "types.h"
#include "proto/_ZN24Unk_main_vtable_005DE8D4C1EPv.h"
#include "Unk_main_vtable_005DE8D4.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DE8D4 * sub_main_0013FA78(...);
extern "C" undefined4 sub_main_004596D4(...);
extern "C" undefined4 sub_main_00459648(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  Unk_main_vtable_005DE8D4 *pUVar1;
  undefined4 uVar2;
  int *piVar3;
  
  pUVar1 = (Unk_main_vtable_005DE8D4 *)sub_main_0013FA78(0x10,param_4,1);
  if (pUVar1 == (Unk_main_vtable_005DE8D4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = _ZN24Unk_main_vtable_005DE8D4C1EPv(pUVar1,param_4);
  }
  uVar2 = sub_main_004596D4(param_1,param_2,param_3,piVar3,param_5);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*(u8 **)piVar3 + 8))(piVar3);
  }
  return uVar2;
}

