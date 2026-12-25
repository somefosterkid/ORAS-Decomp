//@flags: fpregO2
//! 0x002172A8 sub_main_002172A8
#include "types.h"
#include "Unk_main_vtable_005D6A7C.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005D5968;
extern "C" void sub_main_002172A8(s32 unused, undefined4 *param_1, Unk_main_vtable_005DAD0C *param_2, Unk_main_vtable_005D6A7C *param_3, undefined *param_4, undefined2 param_5)
{
  int iVar1;
  bool bVar2;
  int *puStack_18;
  undefined1 uStack_14;
  undefined2 uStack_12;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_14 = 0;
  bVar2 = ((uint)param_4 & 1) == 0;
  iVar1 = (int)param_4 >> 1;
  if (bVar2) {
    param_4 = (undefined *)param_3;
  }
  puStack_18 = &data_005D5968;
  uStack_12 = param_5;
  if (!bVar2) {
    param_4 = *(undefined **)(param_3->unk_15 + *(int *)(param_2->unk_6 + iVar1 + -6) + -0x15);
  }
  (*(code *)param_4)(&uStack_10,param_2->unk_6 + iVar1 + -6,&puStack_18);
  *param_1 = uStack_10;
  param_1[1] = uStack_c;
  return;
}

