//@flags: fpreg
//! DllFriendEntry:0x00000C90 sub_DllFriendEntry_00000C90
#include "types.h"
#include "DllFriendEntry/Unk_DllFriendEntry_vtable_0000339C.h"
#include "DllFriendEntry/Unk_DllFriendEntry_vtable_00003400.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_DllFriendEntry_vtable_00003400 * sub_DllFriendEntry_00000250(...);
extern "C" undefined4 sub_DllFriendEntry_00000268(...);
extern "C" int sub_DllFriendEntry_00000270(...);
extern "C" int sub_DllFriendEntry_00000278(...);
extern "C" int sub_DllFriendEntry_00000280(...);
extern "C" int sub_DllFriendEntry_00000288(...);
extern "C" int sub_DllFriendEntry_00000290(...);
extern "C" int sub_DllFriendEntry_00000298(...);
extern "C" undefined4 sub_DllFriendEntry_000002A0(...);
extern "C" int sub_DllFriendEntry_000002A8(...);
extern "C" int sub_DllFriendEntry_000002B0(...);
extern "C" int sub_DllFriendEntry_000002B8(...);
extern "C" void sub_DllFriendEntry_000019B4(...);
extern "C" void sub_DllFriendEntry_00001E70(...);
extern "C" undefined4 * sub_DllFriendEntry_00002030(...);
extern "C" void sub_DllFriendEntry_00002544(...);
extern "C" undefined4 * sub_DllFriendEntry_000027CC(...);
extern "C" void sub_DllFriendEntry_00000C90(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  Unk_DllFriendEntry_vtable_00003400 *pUVar3;
  undefined4 *puVar4;
  Unk_DllFriendEntry_vtable_0000339C *pUVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uStack_28 [4];
  
  uVar1 = sub_DllFriendEntry_00000268(0x17);
  uVar2 = sub_DllFriendEntry_00000268(0x16);
  uStack_28[0] = 0x20000;
  uStack_28[1] = 0x18e;
  uStack_28[2] = 0xd8000;
  sub_DllFriendEntry_00000270(param_1 + 0x10,uVar2,uVar1,0x18d);
  pUVar3 = (Unk_DllFriendEntry_vtable_00003400 *)
           sub_DllFriendEntry_00000250(0x90,*(undefined4 *)(param_1 + 0x14));
  if (pUVar3 != (Unk_DllFriendEntry_vtable_00003400 *)0x0) {
    puVar4 = sub_DllFriendEntry_000027CC(pUVar3,param_1 + 0x10);
  } else {
    puVar4 = (undefined4 *)0x0;
  }
  *(undefined4 **)(param_1 + 8) = puVar4;
  sub_DllFriendEntry_00000278(puVar4,param_1);
  pUVar5 = (Unk_DllFriendEntry_vtable_0000339C *)
           sub_DllFriendEntry_00000250(0x80,*(undefined4 *)(param_1 + 0x14));
  if (pUVar5 != (Unk_DllFriendEntry_vtable_0000339C *)0x0) {
    puVar4 = sub_DllFriendEntry_00002030(pUVar5,param_1 + 0x10);
  } else {
    puVar4 = (undefined4 *)0x0;
  }
  *(undefined4 **)(param_1 + 0xc) = puVar4;
  sub_DllFriendEntry_00001E70(puVar4,*(undefined4 *)(param_1 + 8));
  iVar8 = 0;
  uVar7 = 0;
  do {
    iVar6 = *(int *)(*(int *)(param_1 + 0x28) + uVar7 * 4 + 4);
    if (iVar6 == 0) {
LAB_00000d7c:
      iVar8 = iVar8 + 1;
      *(undefined1 *)(*(int *)(param_1 + 8) + uVar7 + 0x88) = 1;
    }
    else {
      sub_DllFriendEntry_00000280(iVar6,uStack_28);
      iVar6 = sub_DllFriendEntry_00000288();
      iVar6 = sub_DllFriendEntry_00000290(*(undefined4 *)(iVar6 + 0x38),uStack_28);
      if ((iVar6 != 0) && (iVar6 = sub_DllFriendEntry_00000298(), iVar6 != 0)) goto LAB_00000d7c;
    }
    uVar7 = uVar7 + 1;
    if (2 < uVar7) {
      sub_DllFriendEntry_00002544(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28));
      if (iVar8 == 3) {
        *(undefined1 *)(param_1 + 0x55) = 1;
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x5c);
        if (**(char **)(param_1 + 0x28) == '\0') {
          sub_DllFriendEntry_000002B8(uVar1,0,0x14,0);
          return;
        }
        sub_DllFriendEntry_000002B8(uVar1,0,0x1b,0);
        return;
      }
      if (*(char *)(param_1 + 0xb65) == '\0') {
        return;
      }
      uVar1 = *(undefined4 *)(param_1 + 8);
      if (**(char **)(param_1 + 0x28) == '\0') {
        uVar2 = sub_DllFriendEntry_000002A0(uVar1);
        sub_DllFriendEntry_000002A8(uVar2,0x24,1);
        uVar1 = sub_DllFriendEntry_000002A0(uVar1);
        uVar2 = 0x24;
      }
      else {
        uVar2 = sub_DllFriendEntry_000002A0(uVar1);
        sub_DllFriendEntry_000002A8(uVar2,0x31,1);
        uVar2 = sub_DllFriendEntry_000002A0(uVar1);
        sub_DllFriendEntry_000002B0(uVar2,0x31,0);
        uVar2 = sub_DllFriendEntry_000002A0(uVar1);
        sub_DllFriendEntry_000002A8(uVar2,0x37,1);
        uVar2 = sub_DllFriendEntry_000002A0(uVar1);
        sub_DllFriendEntry_000002B0(uVar2,0x37,0);
        uVar2 = sub_DllFriendEntry_000002A0(uVar1);
        sub_DllFriendEntry_000002A8(uVar2,0x3d,1);
        uVar1 = sub_DllFriendEntry_000002A0(uVar1);
        uVar2 = 0x3d;
      }
      sub_DllFriendEntry_000002B0(uVar1,uVar2,0);
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0xb78) == 2) {
        sub_DllFriendEntry_000019B4(uVar1,0xb,0);
        return;
      }
      if (*(int *)(param_1 + 0xb78) == 3) {
        sub_DllFriendEntry_000019B4(uVar1,6,0);
        return;
      }
      sub_DllFriendEntry_000019B4(uVar1,5,0);
      return;
    }
  } while( true );
}

