//! 0x00293BA4 sub_main_00293BA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_00163D0C(...);
extern "C" int sub_main_00163E00(...);
extern "C" int sub_main_0017F3C8(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_0018E458(...);
extern "C" int sub_main_002693C8(...);
extern "C" int * sub_main_005729B4(...);
extern "C" int * sub_main_00575280(...);
extern int data_005DA310;
extern undefined4 data_005D9B34;
extern undefined4 data_005D93F0;
extern "C" int sub_main_00173504(...);
extern "C" undefined4 * sub_main_00293BA4(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 auStack_68 [6];
  undefined4 uStack_50 [8];
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_30 [8];
  undefined4 uStack_28 [3];
  undefined4 uStack_1c [3];
  
  *(int * *)param_1 = &data_005DA310;
  iVar2 = sub_main_0017F3C8(param_1 + 2);
  iVar2 = sub_main_00163E00(iVar2 + 0xc,0, 0);
  uStack_28[0] = 0;
  uStack_28[1] = 0;
  uStack_28[2] = 0;
  iVar2 = sub_main_002693C8(iVar2 + 0x20,0,uStack_28);
  sub_main_00160F18(uStack_28[0]);
  uStack_1c[0] = 0;
  uStack_1c[1] = 0;
  uStack_1c[2] = 0;
  iVar2 = sub_main_002693C8(iVar2 + 0x14,0,uStack_1c);
  sub_main_00160F18(uStack_1c[0]);
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  uVar3 = data_005D9B34;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + -0x48) = uVar3;
  *(undefined4 *)(iVar2 + -0x44) = 0;
  uVar3 = sub_main_0018E458(auStack_30,((int *)""));
  sub_main_0017F424(iVar2 + -0x40,uVar3);
  sub_main_0018627C(auStack_30);
  *(undefined2 *)(iVar2 + -0x38) = 0;
  uStack_50[0] = 0;
  uStack_50[1] = 0;
  uStack_50[2] = 0;
  iVar4 = sub_main_002693C8(auStack_68,3,uStack_50);
  *(undefined1 *)(iVar2 + -0x10) = *(undefined1 *)(iVar4 + 4);
  sub_main_00575280(iVar2 + -0xc,iVar4 + 8);
  uVar3 = data_005D93F0;
  auStack_68[0] = data_005D93F0;
  sub_main_00160F18(auStack_68[2]);
  sub_main_00160F18(uStack_50[0]);
  uStack_50[0] = 0;
  uStack_50[1] = 0;
  uStack_50[2] = 0;
  iVar4 = sub_main_002693C8(auStack_68,3,uStack_50);
  *(undefined1 *)(iVar2 + 4) = *(undefined1 *)(iVar4 + 4);
  sub_main_00575280(iVar2 + 8,iVar4 + 8);
  auStack_68[0] = uVar3;
  sub_main_00160F18(auStack_68[2]);
  sub_main_00160F18(uStack_50[0]);
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined2 *)(iVar2 + 0x18) = 0x5a;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  puStack_40 = (undefined4 *)0x0;
  puStack_3c = (undefined4 *)0x0;
  uStack_50[6] = 0;
  sub_main_005729B4(iVar2 + 0x20,&puStack_40);
  puVar1 = puStack_3c;
  for (puVar5 = puStack_40; puVar5 != puVar1; puVar5 = puVar5 + 2) {
    (**(code **)*puVar5)(puVar5);
  }
  sub_main_00160F18(puStack_40);
  sub_main_00163D0C(iVar2 + -0x34);
  return (undefined4 *)(iVar2 + -0x48);
}

