//@flags: O1
//! 0x0025D720 sub_main_0025D720
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_00240B04(...);
extern u32 * data_00598BAC;
extern undefined4 data_0025D784;
extern int data_005D66D0;
extern "C" void sub_main_0025D720(Unk_main_vtable_005D66D0 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_20 [5];
  int *puStack_14;
  
  uStack_20[1] = *data_00598BAC;
  uStack_20[2] = data_00598BAC[1];
  puStack_14 = ((int *)"");
  uStack_20[0] = data_0025D784;
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_005D66D0,4,uVar1);
  sub_main_00240B04(param_1,*(undefined4 *)(iVar2 + 0x44),uStack_20);
  return;
}

