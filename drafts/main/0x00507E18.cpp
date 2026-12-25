//! 0x00507E18 sub_main_00507E18
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_006179D8;
extern "C" Unk_main_vtable_005D66D0 * sub_main_00507E18(undefined4 param_1,u8 *param_2)
{
  uint uVar1;
  uint uVar2;
  Unk_main_vtable_005D66D0 *pUVar3;
  undefined8 uVar4;
  
  uVar2 = data_006179D8 & 0xffff;
  uVar1 = data_006179D8 >> 0x10;
  data_006179D8 = data_006179D8 * 0x41c64e6d + 0x3039;
  pUVar3 = (Unk_main_vtable_005D66D0 *)
           (uVar1 * 0x41c64e6d + uVar2 * 0x41c6 + (uVar2 * 0x4e6d + 0x3039 >> 0x10) & 0x7fffffff);
  if (*(Unk_main_vtable_005D66D0 **)(param_2 + 4) != (Unk_main_vtable_005D66D0 *)0x0) {
    uVar4 = ((uint)(pUVar3) % (uint)(*(Unk_main_vtable_005D66D0 **)(param_2 + 4)));
    pUVar3 = (Unk_main_vtable_005D66D0 *)((ulonglong)uVar4 >> 0x20);
  }
  return pUVar3;
}

