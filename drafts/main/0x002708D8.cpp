//! 0x002708D8 sub_main_002708D8
#include "types.h"
#include "Unk_main_vtable_005D5238.h"
#include "Unk_main_vtable_005D7B18.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" void sub_main_0020AC1C(...);
//! 0x002708D8 sub_main_002708D8
extern "C" void sub_main_002708D8(s32 unused, Unk_main_vtable_005D7B18 *param_1, u8 *param_2, int *param_3, int param_4)
{
  Unk_main_vtable_005D7B18*param_1_c = param_1;
  undefined4 uVar1;
  int*param_3_c = param_3;
  int iStack_20;
  
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  undefined4 uVar1_t77 ;
  uVar1_t77 = uVar1;
  iStack_20 = param_4;
  sub_main_0017E9BC(uVar1_t77);
  iStack_20 = *param_3_c;
  sub_main_0020AC1C((Unk_main_vtable_005D5238 *)param_1_c,param_2,&iStack_20);
  sub_main_0017EA10(uVar1);
  return;
}

