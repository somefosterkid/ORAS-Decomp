//! 0x00264194 sub_main_00264194
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001784F0(...);
extern "C" void sub_main_00204958(...);
extern "C" undefined4 sub_main_00204B90(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" void sub_main_002616C8(...);
extern int data_006124E0;
extern "C" void sub_main_00264194(u8 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, u8 *param_5)
{
  undefined4 param_4_c = param_4;
  u8 *param_5_c = param_5;
  int iVar1;
  int auStack_90 [26];
  int auStack_28 [4];
  
  sub_main_001784F0((Unk_main_vtable_005D50E0 *)auStack_90);
  sub_main_00204B90(auStack_90,param_2);
  iVar1 = data_006124E0;
  sub_main_00204958(auStack_28,auStack_90,*(int *)(data_006124E0 + 0x164) + 0xc,param_3);
  sub_main_00204958(auStack_28,auStack_90,*(int *)(iVar1 + 0x164) + 0x14,param_4_c);
  if (*(Unk_main_vtable_005D50E0 **)(param_1 + 0x28) != (Unk_main_vtable_005D50E0 *)0x0) {
    sub_main_002616C8(*(Unk_main_vtable_005D50E0 **)(param_1 + 0x28),auStack_90,
                      *(int *)(param_5_c + 0x18) + *(int *)(param_5_c + 0xc),*(int *)(param_5_c + 0x10));
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  sub_main_00205618(auStack_90);
  return;
}

