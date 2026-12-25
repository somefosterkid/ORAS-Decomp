//! 0x002A956C sub_main_002A956C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" u8 *sub_main_001003E8(const char* s);
extern "C" u8 *sub_main_001712AC(...);
extern "C" u8 *sub_main_00171F48(void);
extern "C" int sub_main_00179A00(...);
extern "C" void sub_main_00204B38(...);
extern "C" int sub_main_002054D8(undefined4 *, undefined *);
extern "C" undefined4 *sub_main_00205618(undefined4 *);
extern "C" undefined4 sub_main_0020BB18(void);
extern "C" undefined4 sub_main_0020BB24(void);
extern "C" undefined4 *sub_main_002A1348(undefined1 *, undefined4 *);
extern "C" u8 *sub_main_004AADA8(undefined4 *);
extern "C" u8 *sub_main_004AADDC(undefined4 *);
extern "C" u8 *sub_main_0056CDC4(undefined1 *);
extern int data_0066AB78;
extern u8 data_0060EF28[];
extern undefined data_005D52F4[];
extern undefined4 data_00599C60[];
extern int data_00720070;
extern uint data_00640075;
extern "C" void sub_main_002A956C(u8 *param_1,int param_2)
{
  char cVar1;
  undefined4 uVar2; u8 *uVar2_p; u8 *uVar2_p2; u8 *uVar2_p3; u8 *uVar2_p4; u8 *uVar2_p5;
  u8 *iVar3;
  undefined4 uVar4;
  u8 *iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8; u8 *uVar8_p;
  int *puVar9;
  uint uVar10;
  undefined4 auStack_90 [26];
  undefined1 auStack_28 [4];
  int *piStack_24;
  int iStack_20;
  
  uVar2_p = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_0066AB78,4,uVar2_p);
  if (*(int *)(data_0060EF28 + 0x14) == 0) {
    sub_main_00179A00(*(int *)(iVar3 + 0x28) + 0x9c,data_005D52F4);
  }
  else {
    sub_main_00179A00(*(int *)(iVar3 + 0x28) + 0x9c);
  }
  uVar2_p2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_0066AB78,4,uVar2_p2);
  iVar3 = *(u8 * *)(iVar3 + 0x28);
  uVar2 = sub_main_0020BB18();
  uVar4 = sub_main_0020BB24();
  *(undefined4 *)(iVar3 + 0xb0) = uVar2;
  *(undefined4 *)(iVar3 + 0xb4) = uVar4;
  uVar2_p3 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_0066AB78,4,uVar2_p3);
  iVar3 = *(u8 * *)(iVar3 + 0x28);
  iVar5 = sub_main_001003E8((const char *)(param_1 + 0x9c));
  if (iVar5 == 0 || param_1 == (u8 *)(-0x9c)) {
    sub_main_00179A00(iVar3 + 0xb8,data_005D52F4);
  }
  else {
    sub_main_00179A00(iVar3 + 0xb8);
  }
  uVar2_p4 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_0066AB78,4,uVar2_p4);
  *(undefined4 *)(*(int *)(iVar3 + 0x28) + 0xc0) = *(undefined4 *)(param_1 + 0x1a0);
  auStack_90[0] = *(undefined4 *)(param_1 + 0x20);
  puVar6 = (undefined4 *)sub_main_002A1348(auStack_28,auStack_90);
  *(undefined4 * *)puVar6 = data_00599C60;
  iVar3 = sub_main_0056CDC4(auStack_28);
  if (iVar3 != 0) {
    iVar3 = sub_main_0056CDC4(auStack_28);
    piVar7 = (int *)0x0;
    if (iVar3 != 0) {
      piVar7 = piStack_24;
    }
    (**(code **)(*piVar7 + 0x34))(piVar7,*(code **)(*piVar7 + 0x34),0x2000,0);
    iVar3 = sub_main_0056CDC4(auStack_28);
    piVar7 = (int *)0x0;
    if (iVar3 != 0) {
      piVar7 = piStack_24;
    }
    puVar9 = (int *)((undefined *)piVar7[0x2b]);
    if ((undefined *)piVar7[0x2b] == (undefined *)0x0) {
      puVar9 = (int *)(data_005D52F4);
    }
    if ((puVar9 == (int *)((undefined *)0x0)) || (iVar3 = sub_main_001003E8((const char *)puVar9), iVar3 == 0)) {
      puVar9 = &data_00720070;
    }
    sub_main_002054D8(auStack_90,(undefined *)puVar9);
    uVar10 = data_00640075;
    if (param_2 != 0) {
      iVar3 = sub_main_00171F48();
      if (iVar3 == 0) {
        piVar7 = (int *)(uVar10 + 0xc);
      }
      else {
        piVar7 = (int *)(*(int *)(uVar10 + 8) + ((int)iVar3) * 4);
      }
      if (iStack_20 == *piVar7) {
        uVar8_p = sub_main_00171F48();
        iVar3 = sub_main_001712AC(data_0066AB78,4);
        iVar3 = *(u8 * *)(iVar3 + 0x24);
        cVar1 = *(char *)(iVar3 + 10);
        if (cVar1 == '\0') {
          uVar8 = (uint)*(byte *)(iVar3 + 9);
        }
        if (cVar1 != '\0' || uVar8 != 0) {
          uVar8 = 1;
        }
        if (uVar8 != 0) {
          if (cVar1 == '\0') {
            if (*(char *)(iVar3 + 9) != '\0') {
              uVar10 = (uint)*(ushort *)(iVar3 + 0x62);
            }
          }
          else {
            uVar10 = (uint)*(ushort *)(iVar3 + 0x60);
          }
          sub_main_00204B38(auStack_90,uVar10 & 0xffff);
        }
      }
      iVar3 = sub_main_004AADDC(auStack_90);
      if (iVar3 != 0) {
        uVar2_p5 = sub_main_00171F48();
        iVar3 = sub_main_001712AC(data_0066AB78,4,uVar2_p5);
        iVar3 = *(u8 * *)(iVar3 + 0x28);
        iVar5 = sub_main_004AADA8(auStack_90);
        if (iVar5 == 0) {
          sub_main_00179A00(iVar3 + 0xa8,data_005D52F4);
        }
        else {
          sub_main_00179A00(iVar3 + 0xa8);
        }
      }
    }
    sub_main_00205618(auStack_90);
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_28);
  return;
}

