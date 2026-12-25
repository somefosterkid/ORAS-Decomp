//! 0x0024E630 sub_main_0024E630
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0056DF4C(uint *, Unk_main_vtable_005D50E0 *, undefined4 *);
extern "C" undefined4 sub_main_0024E630(Unk_main_vtable_005D50E0 *param_1,u8 *param_2,undefined1 *param_3)
{
  undefined4 uVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 uStack_10;
  uint uStack_c;
  
  uStack_10 = *param_3;
  uStack_30 = ((undefined4)0xE5840004);
  uStack_2c = *(undefined4 *)(param_2 + 4);
  uStack_28 = *(undefined4 *)(param_2 + 8);
  uStack_24 = *(undefined4 *)(param_2 + 0xc);
  uStack_20 = *(undefined4 *)(param_2 + 0x10);
  uStack_1c = *(undefined4 *)(param_2 + 0x14);
  uStack_18 = *(undefined4 *)(param_2 + 0x18);
  uStack_14 = *(undefined4 *)(param_2 + 0x1c);
  sub_main_0056DF4C(&uStack_c,param_1,&uStack_30);
  if (uStack_c == param_1->m_10) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(uStack_c + 0x34);
  }
  return uVar1;
}

