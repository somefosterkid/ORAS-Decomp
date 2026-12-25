//@flags: fpreg
//! 0x00271EBC sub_main_00271EBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_002A1704(...);
extern u8 data_005D4FDC[];
extern undefined4 data_005D6A7C[];
extern int data_005D8278;
extern "C" void sub_main_00271EBC(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_10;
  
  puVar2 = param_1 + 8;
  *param_1 = data_005D8278;
  *(undefined4 * *)puVar2 = data_005D6A7C;
  uStack_10 = 0;
  sub_main_002A1704(puVar2,&uStack_10);
  iVar1 = _ZN22Unk_main_Base_002A146CD1Ev(puVar2);
  *(undefined4 *)(iVar1 + -0x20) = ((int)data_005D4FDC);
  iVar1 = _ZN22Unk_main_Base_002A146CD1Ev(iVar1 + -0x10);
  *(undefined4 *)(iVar1 + -0x10) = ((int)&data_005D8278);
  return;
}

