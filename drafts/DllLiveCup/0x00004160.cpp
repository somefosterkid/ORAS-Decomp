//! DllLiveCup:0x00004160 sub_DllLiveCup_00004160
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(int);
extern "C" int sub_DllLiveCup_00000328(int, int, int, int);
extern "C" int sub_DllLiveCup_00000570(int, int);
extern "C" undefined4 sub_DllLiveCup_000005B0(int, int);
extern "C" undefined4 sub_DllLiveCup_000005B8(int, int);
extern "C" undefined4 sub_DllLiveCup_000005C0(int);
extern "C" undefined4 sub_DllLiveCup_000005C8(int, int);
extern "C" void sub_DllLiveCup_000053BC(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_DllLiveCup_00005478(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4);
extern "C" undefined4 sub_DllLiveCup_00004160(int param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar3_c;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar4 + 0xb0) == '\0') {
    sub_DllLiveCup_00000570(iVar4,*(undefined4 *)(iVar4 + 0x90));
  }
  *(undefined1 *)(iVar4 + 0xb0) = 1;
  *(int *)(*(int *)(iVar4 + 0x90) + 0x84) = param_1 + 0x4c;
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar4 + 0xb1) == '\0') {
    sub_DllLiveCup_00000570(iVar4,*(undefined4 *)(iVar4 + 0xac));
  }
  *(undefined1 *)(iVar4 + 0xb1) = 1;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x90);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac);
  uVar1 = sub_DllLiveCup_000005B0(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  uVar1 = sub_DllLiveCup_000005B8(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  uVar1 = sub_DllLiveCup_000005C0(*(undefined4 *)(param_1 + 0x24));
  sub_DllLiveCup_00005478
            (*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x58),
             *(undefined4 *)(param_1 + 0x5c),uVar1);
  uVar1 = sub_DllLiveCup_000005C8(*(undefined4 *)(param_1 + 0x24),0x23);
  uVar2 = sub_DllLiveCup_000005C8(*(undefined4 *)(param_1 + 0x24),0x24);
  uVar3 = sub_DllLiveCup_000005C8(*(undefined4 *)(param_1 + 0x24),0x25);
  uVar3_c = uVar3;
  sub_DllLiveCup_000053BC(*(undefined4 *)(param_1 + 0x50),uVar1,uVar2,uVar3_c);
  uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(param_1 + 0x50));
  sub_DllLiveCup_00000328(uVar1,0,0x1c8,0);
  uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(param_1 + 0x50));
  sub_DllLiveCup_00000328(uVar1,0,0xb6,1);
  return 1;
}

