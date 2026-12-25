//@flags: fpreg
//! DllKawaigariArrange:0x000019B0 sub_DllKawaigariArrange_000019B0
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllKawaigariArrange_00003F80(...);
extern "C" void sub_DllKawaigariArrange_000040B0(...);
extern "C" void sub_DllKawaigariArrange_000019B0(u8 *param_1)
{
  
  
  
  
  
  
  int iVar4 = *(int *)(param_1 + 0x34);
  **(uint **)(*(int *)(iVar4 + 0xc) + 0x2c) = (uint)*(byte *)(iVar4 + 0x3f);
  *(ushort *)(*(int *)(iVar4 + 0xc) + 0x40) = (ushort)*(byte *)(iVar4 + 0x3c);
  uint uVar1 = (uint)*(byte *)(iVar4 + 0x3e);
  *(ushort *)(*(int *)(iVar4 + 0xc) + 0x42) = (ushort)*(byte *)(iVar4 + 0x3e);
  int uVar5 = (uint)*(short *)(*(int *)(iVar4 + 0xc) + 0x40);
  if ((int)uVar5 < 0) {
    uVar5 = uVar5 + uVar1;
  }
  else if ((int)uVar1 <= (int)uVar5) {
    uVar5 = uVar5 - uVar1;
  }
  sub_DllKawaigariArrange_000040B0
            (*(int *)(iVar4 + 0xc),*(undefined4 *)(param_1 + 0x10),uVar5,
             (Unk_main_vtable_005DF560 *)0x1);
  { int ld0 = *(int *)(iVar4 + 0xc); undefined4 ld1 = *(undefined4 *)(param_1 + 0x10); Unk_main_vtable_005DF560 * ld2 = (Unk_main_vtable_005DF560 *)0x1; sub_DllKawaigariArrange_00003F80
            (ld0,ld1,uVar5,
             ld2);
   }int iVar2 = *(int *)(iVar4 + 0xc);
  uVar1 = (int)*(short *)(iVar2 + 0x40) - 1;
  int iVar3 = (int)*(short *)(iVar2 + 0x42);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + iVar3;
  }
  else if (iVar3 <= (int)uVar1) {
    uVar1 = uVar1 - iVar3;
  }
  sub_DllKawaigariArrange_000040B0
            (iVar2,*(undefined4 *)(param_1 + 0x10),uVar1,(Unk_main_vtable_005DF560 *)0x0);
  sub_DllKawaigariArrange_00003F80
            (*(int *)(iVar4 + 0xc),*(undefined4 *)(param_1 + 0x10),uVar1,
             (Unk_main_vtable_005DF560 *)0x0);
  iVar2 = *(int *)(iVar4 + 0xc);
  {int t = *(short *)(iVar2 + 0x40) + 1;
  iVar3 = *(short *)(iVar2 + 0x42); uVar1 = t;}
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + iVar3;
  }
  else if (iVar3 <= (int)uVar1) {
    uVar1 = uVar1 - iVar3;
  }
  sub_DllKawaigariArrange_000040B0
            (iVar2,*(undefined4 *)(param_1 + 0x10),uVar1,(Unk_main_vtable_005DF560 *)0x2);
  sub_DllKawaigariArrange_00003F80
            (*(int *)(iVar4 + 0xc),*(undefined4 *)(param_1 + 0x10),uVar1,
             (Unk_main_vtable_005DF560 *)0x2);
  *(undefined1 *)(iVar4 + 0x3b) = 0;
  return;
}

