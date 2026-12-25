//! 0x0015FFFC sub_main_0015FFFC
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "glob/Unk_data_00617130.h"
extern "C" Unk_data_00617130 data_00617130;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern uint data_00617148;
extern "C" void sub_main_0015FFFC(int param_1)
{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  Unk_main_vtable_005D66D0 *pUVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    pUVar4 = (Unk_main_vtable_005D66D0 *)0x17c;
  }
  else {
    pUVar4 = (Unk_main_vtable_005D66D0 *)0x64;
  }
  iVar3 = 0;
  if (data_00617130.unk_0[0] != 0) {
    if ((data_00617130.unk_0[1] != 0) &&
       (armintr_svc40(), (data_00617130.unk_0[1] & 0x10) != 0)) {
      uVar5 = ((uint)(pUVar4) % (uint)(((data_00617130.unk_0[1] & 0xf) + 1)));

      iVar3 = (int)uVar5;
    }
    uVar1 = data_00617148 + iVar3 & 0xffff;
    if (uVar1 != 0) {
      lVar2 = (ulonglong)uVar1 * 1000000;
      sub_main_00133218((Unk_main_vtable_005DAE24 *)lVar2,
                        (Unk_main_vtable_005D66D0 *)((ulonglong)lVar2 >> 0x20));
      return;
    }
  }
  return;
}

