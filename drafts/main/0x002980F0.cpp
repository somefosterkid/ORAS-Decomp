//! 0x002980F0 sub_main_002980F0
#include "types.h"
#include "Unk_main_vtable_005DAAC8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00179C10(...);
extern "C" int sub_main_0017F424(...);
extern "C" int * sub_main_00575280(...);
extern "C" int sub_main_002980F0(int param_1,int param_2)
{
  int param_2_c = param_2;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2_c + 0xc);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2_c + 8);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2_c + 0x10);
  sub_main_0017F424(param_1 + 0x14,param_2_c + 0x14);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2_c + 0x20);
  sub_main_00575280(param_1 + 0x24,param_2_c + 0x24);
  *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_2_c + 0x34);
  sub_main_00575280(param_1 + 0x38,param_2_c + 0x38);
  *(undefined2 *)(param_1 + 0x44) = *(undefined2 *)(param_2_c + 0x44);
  sub_main_00179C10((Unk_main_vtable_005DAAC8 *)(param_1 + 0x48),param_2_c + 0x48);
  sub_main_00179C10(param_1 + 0x68,param_2_c + 0x68);
  uVar1 = *(undefined4 *)(param_2_c + 0x7c);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2_c + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2_c + 0x80);
  *(undefined2 *)(param_1 + 0x84) = *(undefined2 *)(param_2_c + 0x84);
  *(undefined1 *)(param_1 + 0x86) = *(undefined1 *)(param_2_c + 0x86);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2_c + 0x8c);
  sub_main_0017F424(param_1 + 0x90,param_2_c + 0x90);
  *(undefined1 *)(param_1 + 0x9c) = *(undefined1 *)(param_2_c + 0x9c);
  sub_main_00575280(param_1 + 0xa0,param_2_c + 0xa0);
  *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(param_2_c + 0xb0);
  sub_main_00575280(param_1 + 0xb4,param_2_c + 0xb4);
  *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_2_c + 0x38);
  sub_main_00179C10((Unk_main_vtable_005DAAC8 *)(param_1 + 0xc4),param_2_c + 0xc4);
  sub_main_00179C10(param_1 + 0xe4,param_2_c + 0xe4);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_2_c + 0xf0);
  *(undefined2 *)(param_1 + 0xf4) = *(undefined2 *)(param_2_c + 0xf4);
  *(undefined1 *)(param_1 + 0xf6) = *(undefined1 *)(param_2_c + 0xf6);
  return param_1;
}

