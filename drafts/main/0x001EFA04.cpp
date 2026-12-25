//! 0x001EFA04 sub_main_001EFA04
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001EFE04(Unk_main_vtable_005E1930 *, Unk_main_vtable_005E1930 *, int, Unk_main_vtable_005D79E8 *);
extern "C" void sub_main_001EFA04(Unk_main_vtable_005E1930 *param_1,undefined4 param_2,undefined4 param_3, uint param_4,Unk_main_vtable_005D79E8 *param_5,Unk_main_vtable_005D79E8 *param_6)
{
  uint param_4_c = param_4;
  uint uVar1;
  uint uVar2;
  
  uVar1 = (param_4_c & 0xffffff) >> 0x10;
  uVar1 = uVar1 + (uint)((ulonglong)uVar1 * 0x97b425ed + 0x97b425ed >> 0x27) * -0xd8;
  uVar2 = (param_4_c >> 0x18) +
          (uint)((ulonglong)(param_4_c >> 0x18) * 0x97b425ed + 0x97b425ed >> 0x27) * -0xd8;
  if (uVar1 == uVar2) {
    uVar2 = uVar2 + 1 + (uint)((ulonglong)(uVar2 + 1) * 0x97b425ed + 0x97b425ed >> 0x27) * -0xd8;
  }
  if (uVar1 < 0x15) {
    uVar1 = uVar1 + 0x68;
  }
  else if (uVar1 - 0x15 < 0xaf) {
    uVar1 = uVar1 + 0x219;
  }
  else {
    uVar1 = uVar1 + 0x2f0;
  }
  if (uVar2 < 0x15) {
    uVar2 = uVar2 + 0x68;
  }
  else if (uVar2 - 0x15 < 0xaf) {
    uVar2 = uVar2 + 0x219;
  }
  else {
    uVar2 = uVar2 + 0x2f0;
  }
  sub_main_001EFE04(param_1,(Unk_main_vtable_005E1930 *)0xb8,uVar1,param_5);
  sub_main_001EFE04(param_1,(Unk_main_vtable_005E1930 *)0xb8,uVar2,param_6);
  return;
}

