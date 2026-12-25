//@flags: fpregO2
//! 0x00204B90 sub_main_00204B90
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E7D8(...);
//! 0x00204B90 sub_main_00204B90
extern "C" undefined4 sub_main_00204B90(s32 unused, u8 *param_2, Unk_main_vtable_005DAC48 *param_1)
{
  u8* param_2_c59 = param_2;
  u8* param_2_c42;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_1->m_64 == '\0') {
    sub_main_0017E7D8(param_1);
  }
  pvVar1 = param_1->m_4;
  param_2_c42 = param_2_c59;
  uVar5 = *(undefined4 *)(param_2_c42 + 0x14);
  uVar2 = *(undefined4 *)(param_2_c42 + 8);
  uVar3 = *(undefined4 *)(param_2_c42 + 0xc);
  uVar4 = *(undefined4 *)(param_2_c42 + 0x10);
  uVar6 = *(undefined4 *)(param_2_c42 + 0x18);
  uVar7 = *(undefined4 *)(param_2_c42 + 0x1c);
  *(undefined4 *)((int)pvVar1 + 4) = *(undefined4 *)(param_2_c42 + 4);
  *(undefined4 *)((int)pvVar1 + 8) = uVar2;
  *(undefined4 *)((int)pvVar1 + 0xc) = uVar3;
  *(undefined4 *)((int)pvVar1 + 0x10) = uVar4;
  *(undefined4 *)((int)pvVar1 + 0x14) = uVar5;
  *(undefined4 *)((int)pvVar1 + 0x18) = uVar6;
  *(undefined4 *)((int)pvVar1 + 0x1c) = uVar7;
  *(undefined1 *)((int)&param_1->m_64 + 1) = 0;
  return 1;
}

