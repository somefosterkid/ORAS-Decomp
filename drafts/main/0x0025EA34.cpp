//! 0x0025EA34 sub_main_0025EA34
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0022D9B8(...);
extern u8 data_00598C3C[];
extern u8 data_005D66D0[];
//! 0x0025EA34 sub_main_0025EA34
extern "C" void sub_main_0025EA34(Unk_main_vtable_005D66D0 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18[5];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *puStack_c;
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC( 0xE1A00004,4,uVar1);
  sub_main_0022D9B8(*(undefined4 *)(iVar2 + 0x24));
  uStack_14 = *((u32 *)data_00598C3C);
  uStack_10 = ((u32 *)data_00598C3C)[1];
  puStack_c = ((int *)"");
  uStack_18[0] = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_1,(int)&uStack_18[0]);
  return;
}

