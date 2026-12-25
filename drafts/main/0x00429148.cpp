//! 0x00429148 sub_main_00429148
#include "types.h"
#include "Unk_main_vtable_005DFF3C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0010AD58(...);
extern "C" void sub_main_0011F074(...);
extern int data_005A61AC;
extern "C" undefined4 * sub_main_00429148(Unk_main_vtable_005DFF3C *param_1,undefined4 param_2,undefined4 param_3, undefined4 param_4)
{
  undefined4 param_2_c = param_2;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)sub_main_0010AD58();
  iVar2 = ((int)0xE3500002);
  uVar1 = ((undefined4)0xE1A05001);
  *(undefined4 * *)puVar3 = ((undefined4 *)0xE5D00130U);
  puVar3[0x44] = uVar1;
  if (*(int *)(iVar2 + 0x14) != 0) {
    sub_main_0011F074(((int)0x13500004) + -0x44,0x43);
  }
  if (*(int *)(iVar2 + 0x18) != 0) {
    sub_main_0011F074(((int)0xE92D4070) + -0x54,0x44);
  }
  if (*(int *)(iVar2 + 0x1c) != 0) {
    sub_main_0011F074(data_005A61AC + -100,0x45);
  }
  *(undefined4 *)(iVar2 + 0x14) = param_2_c;
  *(undefined4 *)(iVar2 + 0x18) = param_4;
  *(undefined4 *)(iVar2 + 0x1c) = param_3;
  return puVar3;
}

