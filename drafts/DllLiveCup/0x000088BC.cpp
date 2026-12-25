//! DllLiveCup:0x000088BC sub_DllLiveCup_000088BC
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000328(int, int, int, int);
extern "C" int sub_DllLiveCup_00000570(int, int);
extern "C" int sub_DllLiveCup_00000580(int, int);
extern "C" void sub_DllLiveCup_00005548(Unk_DllHologramMail_vtable_0000F0F4 *, int);
extern "C" undefined4 sub_DllLiveCup_000088BC(int param_1)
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
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar2 + 0x90);
  if (*(char *)(param_1 + 0x3a) == '\x05') {
    if (*(char *)(iVar2 + 0xb1) == '\0') {
      sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0xa0));
    }
    *(undefined1 *)(iVar2 + 0xb1) = 1;
    uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa0));
    sub_DllLiveCup_00000328(uVar1,0,0xB6,1);
    sub_DllLiveCup_00005548(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x50),0xF);
    iVar2 = *(int *)(param_1 + 0x50);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x55,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5a,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5f,0);
    iVar2 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar2 + 0xb8) = 1;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar2 + 0xb4),1);
  }
  else if (*(char *)(param_1 + 0x3a) == '\n') {
    if (*(char *)(iVar2 + 0xb1) == '\0') {
      sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0xA0));
    }
    *(undefined1 *)(iVar2 + 0xb1) = 1;
    uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xA0));
    sub_DllLiveCup_00000328(uVar1,0,0xb6,1);
    sub_DllLiveCup_00005548(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x50),8);
    iVar2 = *(int *)(param_1 + 0x50);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x55,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5a,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5f,0);
    iVar2 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar2 + 0xb8) = 1;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar2 + 0xb4),1);
  }
  return 1;
}

