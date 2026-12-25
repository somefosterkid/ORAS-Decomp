//@flags: fpreg
//! 0x00336E6C sub_main_00336E6C
#include "types.h"
#include "Unk_main_vtable_005DC884.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00136570(int, int);
extern "C" int sub_main_001366E8(void);
extern "C" undefined4 sub_main_0013679C(int, int);
//! 0x00336E6C sub_main_00336E6C
extern "C" void sub_main_00336E6C(Unk_main_vtable_005DC884 *param_1,undefined4 param_2,undefined4 param_3, undefined4 *param_4,undefined1 param_5)
{
  undefined4 param_2_c8;
  undefined4 uVar4;
  undefined4* param_4_c83;
  undefined4 uVar3;
  int iVar1;
  int iVar1_c;
  int iVar2;
  
  iVar1 = sub_main_001366E8();
  iVar1_c = iVar1;
  iVar2 = sub_main_00136570(iVar1_c,0xb);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1_c + 0x184);
  { undefined1 *at_1 = (undefined1 *)(iVar2 + 4); *at_1 = 0x22; }
  *(uint **)(iVar2 + 0x10) = &param_1[0xe].m_8;
  param_4_c83 = param_4;
  uVar3 = param_4_c83[1];
  uVar4 = param_4_c83[2];
  *(undefined4 *)(iVar2 + 0x14) = *param_4_c83;
  *(undefined4 *)(iVar2 + 0x18) = uVar3;
  *(undefined4 *)((u32)iVar2 + 0x1c) = uVar4;
  undefined4 param_2_t69 = param_2;
  param_2_c8 = param_2_t69;
  *(undefined4 *)(iVar2 + 0x20) = param_2_c8;
  *(undefined4 *)(iVar2 + 0x24) = param_3;
  undefined1 param_5_t12 = param_5;
  *(undefined1 *)(iVar2 + 0x28) = param_5_t12;
  int a_32 = iVar2;
  sub_main_0013679C(iVar1,a_32);
  *(undefined1 *)((int)&param_1[0xe].m_4 + 1) = 1;
  return;
}

