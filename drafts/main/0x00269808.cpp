//! 0x00269808 sub_main_00269808
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_002A146C(...);
extern u8 data_005D6B90[];
extern u8 data_0066AB78[];
extern "C" void sub_main_00269808(undefined4 *param_1)
{
  
  *param_1 = ((int)data_0066AB78);
  if (*(char *)(param_1 + 0x1f) == '\0') {
    int iVar2;
    undefined4 uVar1;
    uVar1 = sub_main_00171F48();
    iVar2 = sub_main_001712AC( 0xE92D40F0,4,uVar1);
    sub_main_002A146C(*(undefined4 *)(iVar2 + 0x1c),param_1);
  }
  param_1 = param_1 + 0x1b;
  _ZN22Unk_main_Base_002A146CD1Ev();
  param_1[-0x1b] = ((int)data_005D6B90);
  param_1[-0x1a] = 0;
  return;
}

