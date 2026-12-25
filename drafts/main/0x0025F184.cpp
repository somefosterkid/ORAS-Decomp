//@flags: O1
//! 0x0025F184 sub_main_0025F184
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00240B04(...);
extern "C" int sub_main_00250058(...);
extern u32 data_00598C1C[];
extern int data_0025EFE8;
extern undefined4 data_0025EFEC;
extern u32 * data_0025EFE4;
extern "C" void sub_main_0025F184(Unk_main_vtable_005D66D0 *param_1)
{
  int iVar1;
  undefined4 uStack_20 [5];
  int *puStack_14;
  
  uStack_20[1] = *data_0025EFE4;
  uStack_20[2] = data_0025EFE4[1];
  puStack_14 = &data_0025EFE8;
  uStack_20[0] = data_0025EFEC;
  iVar1 = sub_main_00250058();
  sub_main_00240B04(param_1,*(undefined4 *)(iVar1 + 0x3c),uStack_20);
  return;
}

