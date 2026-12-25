//! DllLiveCup:0x00006D8C sub_DllLiveCup_00006D8C
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020780.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(int);
extern "C" int sub_DllLiveCup_00000328(int, int, int, int);
extern "C" int sub_DllLiveCup_00000570(int, int);
extern "C" int sub_DllLiveCup_00000580(int, int);
extern "C" undefined4 sub_DllLiveCup_000005B0(int, int);
extern "C" undefined4 sub_DllLiveCup_000005B8(int, int);
extern "C" undefined4 sub_DllLiveCup_000005C0(int);
extern "C" undefined4 sub_DllLiveCup_000005C8(int, int);
extern "C" void sub_DllLiveCup_00003050(...);
extern "C" void sub_DllLiveCup_000053BC(int, int, int, int);
extern "C" void sub_DllLiveCup_00005478(int, int, int, int);
extern "C" void sub_DllLiveCup_00005548(Unk_DllHologramMail_vtable_0000F0F4 *, int);
extern "C" undefined4 sub_DllLiveCup_00006D8C(int param_1)
{
  int param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar2_c;
  undefined4 uVar3;
  Unk_DllHologramMail_vtable_0000F0F4 *pUVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1_c + 0x10);
  if (*(char *)(iVar5 + 0xb0) == '\0') {
    sub_DllLiveCup_00000570(iVar5,*(undefined4 *)(iVar5 + 0x90));
  }
  *(undefined1 *)(iVar5 + 0xb0) = 1;
  *(int *)(*(int *)(iVar5 + 0x90) + 0x84) = param_1_c + 0x4c;
  iVar5 = *(int *)(param_1_c + 0x10);
  if (*(char *)(iVar5 + 0xb1) == '\0') {
    sub_DllLiveCup_00000570(iVar5,*(undefined4 *)(iVar5 + 0xac));
  }
  *(undefined1 *)(iVar5 + 0xb1) = 1;
  pUVar4 = *(Unk_DllHologramMail_vtable_0000F0F4 **)(*(int *)(param_1_c + 0x10) + 0x90);
  *(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1_c + 0x54) = pUVar4;
  *(undefined4 *)(param_1_c + 0x50) = *(undefined4 *)(*(int *)(param_1_c + 0x10) + 0xac);
  sub_DllLiveCup_00005548(pUVar4,0xf);
  iVar5 = *(int *)(param_1_c + 0x54);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar5 + 0x5c),1,0x55,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar5 + 0x5c),1,0x5a,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar5 + 0x5c),1,0x5f,0);
  iVar5 = *(int *)(param_1_c + 0x10);
  *(undefined1 *)(iVar5 + 0xb8) = 1;
  sub_DllLiveCup_00000580(*(undefined4 *)(iVar5 + 0xb4),1);
  { int sb0 = param_1_c + 0x58; uVar1 = sub_DllLiveCup_000005B0(*(undefined4 *)(param_1_c + 0x24),*(undefined4 *)(param_1_c + 0xc));
  *(undefined4 *)(sb0 + 0x0) = uVar1;
  uVar1 = sub_DllLiveCup_000005B8(*(undefined4 *)(param_1_c + 0x24),*(undefined4 *)(param_1_c + 0xc));
  *(undefined4 *)(sb0 + 0x4) = uVar1;
  uVar1 = sub_DllLiveCup_000005C0(*(undefined4 *)(param_1_c + 0x24));
  sub_DllLiveCup_00005478
            (*(undefined4 *)(param_1_c + 0x50),*(undefined4 *)(sb0 + 0x0),
             *(undefined4 *)(sb0 + 0x4),uVar1); }
  uVar1 = sub_DllLiveCup_000005C8(*(undefined4 *)(param_1_c + 0x24),0x23);
  uVar2 = sub_DllLiveCup_000005C8(*(undefined4 *)(param_1_c + 0x24),0x24);
  uVar2_c = uVar2;
  uVar3 = sub_DllLiveCup_000005C8(*(undefined4 *)(param_1_c + 0x24),0x25);
  sub_DllLiveCup_000053BC(*(undefined4 *)(param_1_c + 0x50),uVar1,uVar2_c,uVar3);
  uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(param_1_c + 0x50));
  sub_DllLiveCup_00000328(uVar1,0,0xb6,1);
  sub_DllLiveCup_00003050
            (*(Unk_DllGts_vtable_00020780 **)(param_1_c + 0x50),
             *(undefined4 *)(*(int *)(param_1_c + 0x14) + 0x7c0),*(int *)(param_1_c + 8));
  uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(param_1_c + 0x50));
  sub_DllLiveCup_00000328(uVar1,0,0x1c8,1);
  return 1;
}

