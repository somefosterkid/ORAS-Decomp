//@flags: O1
//! 0x0025E9C0 sub_main_0025E9C0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_00178FC0(...);
extern int data_0025E838;
extern int data_0025E840;
extern undefined4 data_0025E844;
extern u32 * data_0025E83C;
extern "C" void sub_main_0025EFB4(...);
extern int data_0025EA2C;
extern int data_005D64E0;
extern "C" int sub_main_0022D9B8(...);
extern u8 data_00598C5C[];
extern u8 data_005D66D0[];
extern "C" void sub_main_0025E9C0(Unk_main_vtable_005D66D0 *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *puStack_c;
  
  uVar1 = sub_main_00171F48();
  piVar2 = (int *)sub_main_001712AC( 0xE1A00004,4,uVar1, 0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  uStack_14 = *((u32 *)0xE59F4024U);
  uStack_10 = ((u32 *)0xE59F4024U)[1];
  puStack_c = &data_0025E840;
  uStack_18 = data_0025E844;
  sub_main_00178FC0(param_1,(int)&uStack_18);
  return;
}

