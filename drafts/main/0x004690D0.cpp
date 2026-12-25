//! 0x004690D0 sub_main_004690D0
#include "types.h"
#include "main/Unk_main_003F721C_Owner.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0011CA10(...);
extern "C" undefined4 sub_main_00128E4C(...);
extern "C" undefined4 sub_main_0012BB4C(...);
extern "C" undefined4 sub_main_0012FC50(...);
extern "C" undefined4 sub_main_0012FC88(...);
//! 0x004690D0 sub_main_004690D0
extern "C" void sub_main_004690D0(u8 *param_1,Unk_main_vtable_005E1930 *param_2)
{
  u8* param_1_c60;
  param_1_c60 = param_1;
  
  undefined4 uVar1;
  Unk_main_vtable_005E1930* param_2_c56 = param_2;
  
  uVar1 = sub_main_0011CA10(*(undefined4 *)(param_1_c60 + 4),1);
  uVar1 = sub_main_0012BB4C(param_2_c56,uVar1,4);
  *(undefined4 *)(param_1_c60 + 0xc) = uVar1;
  u8 * param_1_t46 = param_1_c60;
  sub_main_00128E4C(*(undefined4 *)(param_1_t46 + 4),1,uVar1);
  ((Unk_main_003F721C_Res *)(param_1_c60 + 8))->Set0(*(void **)(param_1_c60 + 0xc));
  uVar1 = sub_main_0012FC88(param_1_c60 + 8,2);
  *(undefined4 *)(param_1_c60 + 0x18) = uVar1;
  uVar1 = sub_main_0012FC50(param_1_c60 + 8,2);
  *(undefined4 *)(param_1_c60 + 0x1c) = uVar1;
  uVar1 = sub_main_0012FC88(param_1_c60 + 8,1);
  *(undefined4 *)(param_1_c60 + 0x20) = uVar1;
  uVar1 = sub_main_0012FC50(param_1_c60 + 8,1);
  *(undefined4 *)(param_1_c60 + 0x24) = uVar1;
  uVar1 = sub_main_0012FC88(param_1_c60 + 8,0);
  *(undefined4 *)(param_1_c60 + 0x10) = uVar1;
  uVar1 = sub_main_0012FC50(param_1_c60 + 8,0);
  *(undefined4 *)(param_1_c60 + 0x14) = uVar1;
  return;
}

