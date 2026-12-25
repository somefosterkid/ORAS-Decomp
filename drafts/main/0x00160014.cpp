//! 0x00160014 sub_main_00160014
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" void sub_main_00160014(s32 unused, uint param_1)
{
  uint uVar1;
  longlong lVar2;
  int ua_r4;
  int ua_r5;
  Unk_main_vtable_005D66D0 *ua_r6;
  bool in_ZR;
  undefined8 uVar3;
  
  if ((!in_ZR) && (armintr_svc40(), (param_1 & 0x10) != 0)) {
    uVar3 = ((uint)(ua_r6) % (uint)(((param_1 & 0xf) + 1)));
    ua_r4 = (int)uVar3;
  }
  uVar1 = *(int *)(ua_r5 + 0x18) + ua_r4 & 0xffff;
  if (uVar1 != 0) {
    lVar2 = (ulonglong)uVar1 * 1000000;
    sub_main_00133218((Unk_main_vtable_005DAE24 *)lVar2,
                      (Unk_main_vtable_005D66D0 *)((ulonglong)lVar2 >> 0x20));
    return;
  }
  return;
}

