//@flags: fpreg
//! 0x00206A7C sub_main_00206A7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00163B9C(...);
extern "C" void sub_main_00163BAC(...);
extern "C" undefined4 sub_main_00165CAC(...);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_00179A00(...);
extern "C" int sub_main_0017F3C8(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018E458(...);
extern "C" int sub_main_0020482C(...);
extern "C" int sub_main_00217760(...);
extern "C" void sub_main_002178E4(...);
extern "C" undefined4 * sub_main_00217954(...);
extern "C" int sub_main_002A4274(...);
extern "C" void sub_main_002AE568(...);
extern "C" int sub_main_002E60A8(...);
extern "C" uint sub_main_002E66C0(...);
extern u8 data_00597E34[];
extern u8 data_00597FD8[];
extern u8 data_005D66D0[];
extern undefined4 data_005D7108[];
extern undefined4 data_005D9040[];
extern "C" void sub_main_00206A7C(int param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  int iStack_3c0;
  uint uStack_3bc;
  int iStack_3b8[145];
  int iStack_3b4[2];
  int iStack_3a8[2];
  undefined1 auStack_3a0 [32];
  ushort uStack_380;
  undefined1 auStack_378 [256];
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [4];
  undefined4 uStack_26c;
  undefined4 uStack_58[8];
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined4 uStack_30[3];
  int *puStack_24;
  
  uVar2 = sub_main_00165CAC();
  uStack_274 = 0;
  uStack_278 = 0;
  uStack_58[0] = 0;
  uStack_58[1] = 0;
  uStack_58[2] = 0;
  uStack_58[3] = 0;
  uStack_58[4] = 0;
  uStack_58[5] = 0;
  uStack_58[6] = 0;
  uStack_58[7] = 0;
  sub_main_002E66C0(iStack_3a8);
  *(int *)(*(int *)(param_1 + 0xe8) + 0x128) = iStack_3a8[1];
  *(int *)(*(int *)(param_1 + 0xe8) + 0x124) = iStack_3a8[0];
  bVar7 = iStack_3a8[1] == 200;
  if (bVar7) {
    iStack_3a8[1] = iStack_3a8[0];
  }
  if (!bVar7 || iStack_3a8[1] != 1) {
    iStack_3b4[0] = ((int)0x80680001);
    uVar2 = sub_main_00173464(&iStack_3c0,iStack_3b4);
    sub_main_002AE568(param_1,uVar2);
    return;
  }
  iVar3 = sub_main_002E60A8(uStack_58);
  if (iVar3 < 0) {
    iStack_3b4[0] = ((int)0x80030065);
    uVar2 = sub_main_00173464(&iStack_3c0,iStack_3b4);
    sub_main_002AE568(param_1,uVar2);
    return;
  }
  if (*(int *)(param_1 + 0xf8) == -1) {
    *(undefined4 *)(*(int *)(param_1 + 0xe8) + 0x74) = 0xffffffff;
  }
  else {
    sub_main_00163BAC(&iStack_3c0);
    iStack_3c0 = iStack_3c0 - *(int *)(param_1 + 0x100);
    if (*(int *)(param_1 + 0xf8) <= iStack_3c0) {
      undefined4 uStack_3ac;
      uStack_3ac = ((undefined4)0x8001000B);
      uVar2 = sub_main_00173464(&iStack_3b8[0],&uStack_3ac);
      sub_main_002AE568(param_1,uVar2);
      return;
    }
    *(int *)(*(int *)(param_1 + 0xe8) + 0x74) = *(int *)(param_1 + 0xf8) - iStack_3c0;
  }
  uVar6 = *(undefined4 *)(param_1 + 0xe8);
  sub_main_0017100C(param_1 + 0x68);
  iVar3 = sub_main_0018490C(0x18);
  if (iVar3 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)sub_main_00163B9C();
    *(undefined4 * *)puVar5 = data_005D9040;
    iVar3 = sub_main_0017F3C8(puVar5 + 1);
    uVar1 = ((undefined4)data_00597FD8);
    puVar5 = (undefined4 *)(iVar3 + -4);
    *(undefined4 * *)puVar5 = data_005D7108;
    sub_main_00179A00(iVar3,uVar1);
    *(undefined4 *)(iVar3 + 0x10) = 4;
    *(undefined4 *)(iVar3 + 8) = 3;
    *(undefined1 *)(iVar3 + 0xc) = 0;
  }
  piVar4 = *(int **)(param_1 + 0x10c);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  *(undefined4 **)(param_1 + 0x10c) = puVar5;
  sub_main_002178E4(auStack_270);
  sub_main_0018E458(auStack_38,auStack_3a0);
  sub_main_002A4274(*(int *)(param_1 + 0x10c) + 4,auStack_378);
  sub_main_00217760(auStack_270,uVar2);
  iStack_3b4[1] = param_1 + 0x110;
  iStack_3b8[0] = param_1 + 0x108;
  iStack_3b4[0] = param_1 + 0xec;
  if (*(char *)(*(int *)(param_1 + 0xe8) + 0x13c) != '\0') {
    *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x14) = 0xffffffff;
  }
  uStack_3bc = (uint)uStack_380;
  iStack_3c0 = iStack_34;
  iVar3 = sub_main_0020482C(uVar6,param_1 + 0x108,uStack_26c,uStack_58);
  if (iVar3 == 0) {
    iStack_3b4[0] = ((int)0x8001000D);
    uVar2 = sub_main_00173464(&iStack_3c0,iStack_3b4);
    sub_main_002AE568(param_1,uVar2);
    sub_main_0018627C(auStack_38);
    sub_main_00217954(auStack_270);
    return;
  }
  sub_main_0018627C(auStack_38);
  sub_main_00217954(auStack_270);
  uStack_30[1] = *(undefined4 *)(data_00597E34 + 0x2c);
  uStack_30[2] = *(undefined4 *)(data_00597E34 + 0x30);
  puStack_24 = ((int *)"");
  uStack_30[0] = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_1,uStack_30);
  return;
}

