//! DllLiveCup:0x000082D4 sub_DllLiveCup_000082D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000388(...);
extern "C" int sub_DllLiveCup_00000570(...);
extern "C" void sub_DllLiveCup_00003050(int param_1,undefined4 param_2,int param_3);
extern "C" void sub_DllLiveCup_000083F4(int param_1);
#include "DllGts/Unk_DllGts_vtable_00020780.h"
#include "DllLiveCup/Unk_DllLiveCup_this_000082D4.h"
#include "Unk_main_vtable_005DE89C.h"
extern "C" undefined4 sub_DllLiveCup_000082D4(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0xb0) == '\0') {
    sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0x98));
  }
  *(undefined1 *)(iVar2 + 0xb0) = 1;
  *(int *)(*(int *)(iVar2 + 0x98) + 0x84) = param_1 + 0x4c;
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0xb1) == '\0') {
    sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0xac));
  }
  *(undefined1 *)(iVar2 + 0xb1) = 1;
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
  *(int *)(param_1 + 0x54) = iVar2;
  { int sb0 = param_1 + 0x4C; *(undefined4 *)(sb0 + 0x4) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac);
  sub_DllLiveCup_00000388(iVar2,1,1,0xe);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x7b, 1);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x82,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x7f,0);
  sub_DllLiveCup_000083F4(param_1);
  sub_DllLiveCup_00003050
            (*(undefined4 *)(sb0 + 0x4),*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x7c0),
             *(undefined4 *)(param_1 + 8));
  uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(param_1 + 0x50));
  sub_DllLiveCup_00000328(uVar1,0,0x1c8,1);
  uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(sb0 + 0x4)); }
  sub_DllLiveCup_00000328(uVar1,0,0xb6,1);
  return 1;
}

