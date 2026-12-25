//! 0x002A6A20 sub_main_002A6A20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_0056CD10(...);
extern int data_005D52E4;
extern undefined4 data_00669B30;
extern "C" undefined4 sub_main_002A6A20(void)
{
  undefined4 *puVar1;
  s8 iVar2;
  undefined4 uStack_1c[5];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  uStack_1c[0] = data_00669B30;
  puVar1 = (undefined4 *)sub_main_002A1348(auStack_18,&uStack_1c[0]);
  *(int * *)puVar1 = &data_005D52E4;
  iVar2 = sub_main_0056CD10(auStack_18);
  if (iVar2 == 0) {
    uStack_14 = 0;
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_18);
  return uStack_14;
}

