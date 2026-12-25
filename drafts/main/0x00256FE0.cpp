//! 0x00256FE0 sub_main_00256FE0
#include "types.h"
#include "Unk_main_vtable_005D6194.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00230EF4(...);
extern "C" int sub_main_0026BDA4(...);
extern "C" void sub_main_00277224(...);
extern "C" undefined4 sub_main_0027732C(...);
extern u32 data_00612564[];
extern "C" void sub_main_00256FE0(int *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((*(char *)(param_1[0x10] + 0x39) != '\x01') &&
     (iVar1 = sub_main_0026BDA4( 0x554,*data_00612564), iVar1 == 0)) {
    uVar3 = sub_main_0027732C();
    sub_main_00277224(uVar3,param_1[0x10],0);
    param_1[0x10] = 0;
    return;
  }
  uVar2 = sub_main_00230EF4((Unk_main_vtable_005D6194 *)param_1[0xf],param_1,param_1[0x10],0);
  if (uVar2 != 0) {
    param_1[0x10] = 0;
  }
  return;
}

