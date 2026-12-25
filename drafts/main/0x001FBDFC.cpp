//! 0x001FBDFC sub_main_001FBDFC
#include "types.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern ushort data_0062ABC8;
extern "C" uint * sub_main_001FBDFC(uint *param_1)
{
  ushort uVar1;
  Unk_main_vtable_005DEBD8 *pUVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    uVar1 = data_0062ABC8 >> (uVar3 & 0xff);
    pUVar2 = (Unk_main_vtable_005DEBD8 *)(uint)uVar1;
    if ((uVar1 & 1) == 0) break;
    uVar3 = uVar3 + 1;
    if (0xf < (int)uVar3) {
      uVar3 = 0xffffffff;
      goto LAB_001fbc64;
    }
  } while (uVar3 < 0x10);
  if (uVar3 < 0x10) {
    pUVar2 = (Unk_main_vtable_005DEBD8 *)((uint)data_0062ABC8 | 1 << (uVar3 & 0xff));
    data_0062ABC8 = (ushort)pUVar2;
  }
LAB_001fbc64:
  if ((int)uVar3 < 0) {
    pUVar2 = (Unk_main_vtable_005DEBD8 *)0xd8601838;
  }
  *param_1 = uVar3;
  if ((int)uVar3 < 0) {
    sub_main_0016037C(pUVar2);
  }
  return param_1;
}

