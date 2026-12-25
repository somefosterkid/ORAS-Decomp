//@flags: O2
//! 0x002B9A4C sub_main_002B9A4C
#include "types.h"
#include "Unk_main_vtable_005DADA0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_002B9A4C(Unk_main_vtable_005DADA0 *param_1,int param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  uint ir_r12;
  
  if (0 < param_3) {
    ir_r12 = 0xff20;
  }
  iVar1 = 0;
  if (0 < param_3) {
    do {
      uVar2 = (uint)*(ushort *)(param_2 + iVar1 * 2);
      if (uVar2 == 0) {
        return 0;
      }
      if (uVar2 == 0x40 || uVar2 == ir_r12) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return 0;
}

