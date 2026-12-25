//! 0x0025B800 sub_main_0025B800
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147120(...);
extern "C" int sub_main_00160F8C(...);
extern "C" int sub_main_00171FCC(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018BF44(...);
extern "C" undefined4 sub_main_00206948(...);
extern "C" void sub_main_00206968(...);
extern "C" void sub_main_0023C6A8(...);
extern "C" undefined4 * sub_main_0023C710(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" undefined4 sub_main_002A3D78(...);
extern "C" undefined4 sub_main_004AAEB8(...);
extern "C" int sub_main_004AAF10(...);
extern "C" int sub_main_004ABBAC(...);
extern "C" void sub_main_004ABF50(...);
extern "C" void sub_main_0056EB4C(...);
extern int data_0025BCC4;
extern undefined4 data_0025BCC8;
extern undefined4 data_0025BCCC;
extern u8 data_0025BCD0[];
extern undefined4 data_0025BCD8;
extern "C" void sub_main_0025B800(int param_1)
{
  int param_1_c = param_1;
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined1 auStack_d0 [36];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [36];
  
  iVar2 = sub_main_0018BF44();
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xa0);
  }
  uVar11 = 0;
  if (iVar2 == 0 || iVar3 == 0) {
    iVar3 = sub_main_0017F058();
    iVar3 = sub_main_00171FCC(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(param_1_c + 0x1f0));
    if (iVar3 != 0) {
      uStack_ac = data_0025BCCC;
      puVar4 = (undefined4 *)sub_main_00173464(auStack_90,&uStack_ac);
      sub_main_00178584(iVar3,3,*puVar4,puVar4[1],puVar4[2],0);
    }
    sub_main_0029F5F8(param_1_c);
    return;
  }
  uVar8 = 0;
  do {
    puVar4 = (undefined4 *)sub_main_0023C710(auStack_90);
    puVar4[4] = 0;
    uVar6 = puVar4[1];
    uVar7 = puVar4[2];
    uVar9 = puVar4[3];
    iVar3 = param_1_c + uVar8 * 0x14;
    *(undefined4 *)(iVar3 + 0x370) = *puVar4;
    *(undefined4 *)(iVar3 + 0x374) = uVar6;
    *(undefined4 *)(iVar3 + 0x378) = uVar7;
    *(undefined4 *)(iVar3 + 0x37c) = uVar9;
    *(undefined4 *)(iVar3 + 0x380) = 0;
    uVar8 = uVar8 + 1;
  } while (uVar8 < 3);
  sub_main_00147120(&uStack_98,data_0025BCC4);
  *(undefined4 *)(param_1_c + 0x2e0) = uStack_98;
  *(undefined4 *)(param_1_c + 0x2e4) = uStack_94;
  sub_main_002A3D78(param_1_c + 0x1ac,param_1_c + 0x19c,0x10,param_1_c + 0x178,
                    *(undefined4 *)(param_1_c + 0x11c),1);
  uVar6 = data_0025BCC8;
  uVar8 = 0;
  do {
    uVar7 = sub_main_004AAEB8(**(int **)(param_1_c + 0x130) + 8);
    sub_main_00206968(auStack_90,uVar7,uVar6);
    uVar7 = sub_main_00206948(auStack_40,auStack_90);
    iVar3 = sub_main_00206948(auStack_70,uVar7);
    puVar4 = (undefined4 *)sub_main_0023C710(iVar3 + 0x20);
    *puVar4 = 0;
    sub_main_0023C6A8();
    sub_main_0056EB4C(param_1_c + 0x334,puVar4 + -8);
    uVar8 = uVar8 + 1;
  } while (uVar8 < 5);
  piVar5 = *(int **)(param_1_c + 0x130);
  bVar1 = false;
  piVar10 = (int *)*piVar5;
  bVar12 = piVar10 != piVar5;
  if (bVar12) {
    piVar10 = (int *)*piVar10;
  }
  if ((bVar12 && piVar10 != piVar5) && (*(char *)(param_1_c + 0x198) == '\x03')) {
    iVar3 = sub_main_0018BF44();
    if (iVar3 != 0) {
      uVar11 = *(undefined4 *)(iVar3 + 0xa0);
    }
    sub_main_004ABF50(auStack_d0,uVar11);
    bVar1 = true;
    iVar3 = sub_main_004ABBAC(auStack_d0);
    if (iVar3 == 2) {
      bVar12 = true;
      goto LAB_0025b81c;
    }
  }
  bVar12 = false;
LAB_0025b81c:
  if (bVar1) {
    sub_main_00160F8C(auStack_d0);
  }
  uVar8 = 0;
  if (bVar12) {
    uVar8 = 0;
    do {
      uVar11 = sub_main_00206948(auStack_60,piVar10 + 2);
      iVar3 = sub_main_00206948(auStack_90,uVar11);
      puVar4 = (undefined4 *)sub_main_0023C710(iVar3 + 0x20);
      *puVar4 = 0x65;
      sub_main_0023C6A8();
      sub_main_0056EB4C(param_1_c + 0x334,puVar4 + -8);
      uVar8 = uVar8 + 1;
    } while (uVar8 < 5);
  }
  else {
    do {
      uVar11 = sub_main_00206948(auStack_60,**(int **)(param_1_c + 0x130) + 8);
      iVar3 = sub_main_00206948(auStack_90,uVar11);
      puVar4 = (undefined4 *)sub_main_0023C710(iVar3 + 0x20);
      *puVar4 = 0x65;
      sub_main_0023C6A8();
      sub_main_0056EB4C(param_1_c + 0x334,puVar4 + -8);
      uVar8 = uVar8 + 1;
    } while (uVar8 < 5);
  }
  if (*(char *)(param_1_c + 0x198) == '\x01') {
    uVar8 = 0;
    piVar10 = (int *)**(undefined4 **)(param_1_c + 0x130);
    do {
      uVar11 = sub_main_00206948(auStack_60,piVar10 + 2);
      iVar3 = sub_main_00206948(auStack_90,uVar11);
      puVar4 = (undefined4 *)sub_main_0023C710(iVar3 + 0x20);
      *puVar4 = 0x66;
      sub_main_0023C6A8();
      sub_main_0056EB4C(param_1_c + 0x334,puVar4 + -8);
      uVar8 = uVar8 + 1;
    } while (uVar8 < 5);
    piVar10 = (int *)*piVar10;
    if (piVar10 != *(int **)(param_1_c + 0x130)) {
      do {
        iVar3 = sub_main_004AAEB8(piVar10 + 2);
        iVar2 = sub_main_004AAEB8(**(int **)(param_1_c + 0x130) + 8);
        if (iVar3 != iVar2) {
          iVar3 = sub_main_004AAF10(piVar10 + 2);
          iVar2 = sub_main_004AAF10(**(int **)(param_1_c + 0x130) + 8);
          if (iVar3 == iVar2) {
            uVar8 = 0;
            do {
              uVar11 = sub_main_00206948(auStack_60,piVar10 + 2);
              iVar3 = sub_main_00206948(auStack_90,uVar11);
              puVar4 = (undefined4 *)sub_main_0023C710(iVar3 + 0x20);
              *puVar4 = 0x67;
              sub_main_0023C6A8();
              sub_main_0056EB4C(param_1_c + 0x334,puVar4 + -8);
              uVar8 = uVar8 + 1;
            } while (uVar8 < 5);
            break;
          }
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)*(int *)(param_1_c + 0x130));
    }
  }
  uStack_a4 = *(undefined4 *)(data_0025BCD0 + 0x2d8);
  uStack_a0 = *(undefined4 *)(data_0025BCD0 + 0x2dc);
  uStack_a8 = data_0025BCD8;
  puStack_9c = ((int *)"");
  sub_main_00178FC0(param_1_c,&uStack_a8);
  return;
}

