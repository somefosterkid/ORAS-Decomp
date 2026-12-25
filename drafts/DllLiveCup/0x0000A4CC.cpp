//@flags: O1
//! DllLiveCup:0x0000A4CC sub_DllLiveCup_0000A4CC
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
extern "C" void sub_DllLiveCup_00005654(...);
extern "C" void sub_DllLiveCup_0000A4CC(u8 *param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + -0x18) == 1) {
    sub_DllLiveCup_00005654(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 80),0x4d,2);
    *(undefined4 *)(param_1 + -0x18) = 2;
    iVar1 = *(int *)(param_1 + 80);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x55,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5a,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5f,0);
    return;
  }
  if (*(int *)(param_1 + -0x18) == 3) {
    sub_DllLiveCup_00005548(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 80),0x4e);
    iVar1 = *(int *)(param_1 + -0x3c);
    *(undefined1 *)(iVar1 + 0xb8) = 1;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar1 + 0xb4), 1, 0);
    *(undefined4 *)(param_1 + -0x18) = 80;
    iVar1 = *(int *)(param_1 + 80);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x55,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5a,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5f,0);
    return;
  }
  return;
}

