//@flags: O2
//! DllLiveCup:0x00006494 sub_DllLiveCup_00006494
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000580(int);
extern "C" void sub_DllLiveCup_00005548(Unk_DllHologramMail_vtable_0000F0F4 *, int);
extern "C" void sub_DllLiveCup_00005654(Unk_DllHologramMail_vtable_0000F0F4 *, int, int);
extern code * data_0000032C;
extern "C" void sub_DllLiveCup_00006494(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x34) == 1) {
    sub_DllLiveCup_00005654(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x54),0x13,2);
    *(undefined4 *)(param_1 + 0x34) = 2;
    iVar1 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x55,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5a,0);
    uVar2 = *(undefined4 *)(iVar1 + 0x5c);
  }
  else {
    if (*(int *)(param_1 + 0x34) != 3) {
      return;
    }
    sub_DllLiveCup_00005548(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x54),0x14);
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar1 + 0xb8) = 1;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar1 + 0xb4));
    *(undefined4 *)(param_1 + 0x34) = 4;
    iVar1 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c), 1, 0x55);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5a,0);
    uVar2 = *(undefined4 *)(iVar1 + 0x5c);
  }
                    /* WARNING: Could not recover jumptable at 0x00000328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*data_0000032C)(uVar2,1,0x5f,0);
  return;
}

