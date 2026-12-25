//! 0x0025F12C sub_main_0025F12C
// fuzzy twin of 0x0025F184 sub_main_0025F184 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: O1
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00240B04(...);
extern "C" int sub_main_00250058(...);
extern u8 data_00598C1C[];
extern u8 data_005D66D0[];
extern u32 data_00598C24[];
extern "C" void sub_main_0025F12C(Unk_main_vtable_005D66D0 *param_1)
{
  int iVar1;
  undefined4 uStack_20 [5];
  int *puStack_14;
  
  uStack_20[1] = *((u32 *)data_00598C1C);
  uStack_20[2] = ((u32 *)data_00598C1C)[1];
  puStack_14 = ((int *)"");
  uStack_20[0] = ((undefined4)data_005D66D0);
  iVar1 = sub_main_00250058();
  sub_main_00240B04(param_1,*(undefined4 *)(iVar1 + 0x40),uStack_20);
  return;
}