//! DllLiveCup:0x0000A0A4 sub_DllLiveCup_0000A0A4
// fuzzy twin of DllLiveCup:0x00005DA0 sub_DllLiveCup_00005DA0 (tools/g6/fuzzytwin.py, similarity 0.979)
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000580(...);
extern "C" void sub_DllLiveCup_00005548(...);
extern "C" void sub_DllLiveCup_0000A0A4(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 1) {
    uVar2 = 4;
  }
  else if (iVar1 == 3) {
    uVar2 = 0xb;
  }
  else if (iVar1 == 0xc) {
    uVar2 = 0xd;
  }
  else {
    if (iVar1 != 0xf) {
      if (iVar1 == 0x12) {
        sub_DllLiveCup_00005548(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x54),0x14);
        iVar1 = *(int *)(param_1 + 0x10);
        *(undefined1 *)(iVar1 + 0xb8) = 1;
        sub_DllLiveCup_00000580(*(undefined4 *)(iVar1 + 0xb4), 0);
        iVar1 = *(int *)(param_1 + 0x54);
        sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x55,0);
        sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5a,0);
        sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5f,0);
        *(undefined4 *)(param_1 + 0x34) = 0x13;
      }
      return;
    }
    uVar2 = 0x10;
  }
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  return;
}