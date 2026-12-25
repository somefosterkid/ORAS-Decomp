//! DllLiveCup:0x00003C14 sub_DllLiveCup_00003C14
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000570(...);
extern "C" int sub_DllLiveCup_000037DC(...);
extern "C" void sub_DllLiveCup_00005654(...);
extern "C" undefined4 sub_DllLiveCup_00003C14(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0xb0) == '\0') {
    sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0x90));
  }
  *(undefined1 *)(iVar2 + 0xb0) = 1;
  *(int *)(*(int *)(iVar2 + 0x90) + 0x84) = param_1 + 0x4c;
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0xb1) == '\0') {
    sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0xa8));
  }
  *(undefined1 *)(iVar2 + 0xb1) = 1;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x90);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa8);
  iVar2 = sub_DllLiveCup_000037DC(param_1);
  switch (iVar2) {
  case 0:
      {
    sub_DllLiveCup_00005654(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x54),0x11,2);
    uVar1 = 0;
      }
      break;
  case 1:
      {
      sub_DllLiveCup_00005654(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x54),0x1a,1);
      *(undefined4 *)(param_1 + 0x34) = 1;
      return 1;
      }
      break;
  case 2:
      {
      sub_DllLiveCup_00005654(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x54),0x1e,1);
      *(undefined4 *)(param_1 + 0x34) = 1;
      return 1;
      }
      break;
  case 3:
      {
    uVar1 = 3;
      }
      break;
  default:
      {
      return 1;
      }
      break;
  }
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  return 1;
}

