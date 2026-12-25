//! 0x003D0C0C sub_main_003D0C0C
#include "types.h"
#include <new>
struct Unk_PostmanPokeObj;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" int sub_main_00108D40(void* a0, void* a1);
extern "C" int sub_main_001129FC(int, int);
extern "C" int sub_main_001235A8(u32 size, void* heap);
extern "C" undefined4 sub_main_0012BA8C(void);
extern "C" undefined4 sub_main_0012BC9C(void* a0);
extern "C" int sub_main_0012C924(void);
extern "C" int sub_main_00139C3C(void);
extern "C" void sub_main_00139DA4(void* allocation);
extern "C" int sub_main_0013FA78(int, int, int);
extern "C" undefined8 sub_main_001E7214(int, undefined4 *);
extern "C" undefined4 *sub_main_003016E0(int, int);
extern "C" int sub_main_00368A44(int);
extern "C" int sub_main_00369D68(int, int, int);
extern "C" int *sub_main_003AA200(int, int);
extern "C" undefined4 sub_main_003B63DC(int);
extern "C" void sub_main_003B662C(int);
extern "C" void sub_main_003B6720(int, int);
extern "C" undefined4 sub_main_003B6754(void* a, Unk_PostmanPokeObj* o);
extern "C" void *sub_main_003B68C0(void *self);  // D1 (d0fix)
extern "C" void sub_main_003D0A0C(u8 *, int, int *);
extern "C" void sub_main_0041B5B0(int, int);
extern "C" void sub_main_0041B738(void);
extern "C" void sub_main_00421664(void);
extern "C" int sub_main_0042D338(void);
extern "C" undefined8 sub_main_0044ACD0(int);
extern "C" int sub_main_0044AE5C(int, int);
extern "C" undefined4 sub_main_0044AF6C(int, int *, int);
extern "C" int sub_main_0044AFD0(int);
extern "C" int sub_main_004A6E48(u8 *);
extern undefined4 * data_003D1238;
extern undefined4 * data_003D123C;
extern "C" undefined4 sub_main_003D0C0C(u8 *param_1,u8 *param_2)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *uVar9;
  int *piVar10;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined2 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_28;
  
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  piVar10 = *(int **)(param_2 + 0x1c);
  sub_main_00139C3C();
  iVar2 = sub_main_0012C924();
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x24) == 7 || *(int *)(param_1 + 0x24) == 8)) {
    *(undefined4 *)(param_1 + 0x24) = 0xb;
    sub_main_00139C3C();
    sub_main_00421664();
  }
  switch(*(undefined4 *)(param_1 + 0x24)) {
  case 0:
    uVar7 = sub_main_0012BA8C();
    sub_main_0041B5B0(uVar7,*(undefined4 *)(param_1 + 0xb8));
    uVar7 = 1;
    break;
  case 1:
    piVar10 = (int *)sub_main_003AA200(8,0x2c);
    *(int **)(param_1 + 0x1c) = piVar10;
    *(undefined1 *)(param_1 + 0x20) = 1;
    *(u8 * *)piVar10 = param_2;
    piVar10[1] = *(int *)(param_1 + 0xb8);
    ((u8 * *)piVar10)[4] = param_1 + 0xa4;
    piVar10[7] = *(int *)(param_1 + 0xa8);
    piVar10[8] = *(int *)(param_1 + 0xac);
    iVar2 = *(int *)(param_1 + 0xb0);
    ((u8 * *)piVar10)[3] = param_1 + 0x2c;
    piVar10[9] = iVar2;
    piVar10[10] = *(int *)(param_1 + 0xb4);
    if (*(char *)(param_1 + 0x28) == '\x01') {
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined1 *)(piVar10 + 2) = 1;
      *(undefined1 *)((int)piVar10 + 9) = *(undefined1 *)(param_1 + 0x29);
      *(undefined1 *)((int)piVar10 + 10) = *(undefined1 *)(param_1 + 0x2a);
    }
    else {
      *(undefined1 *)(piVar10 + 2) = 0;
    }
    sub_main_00368A44(uVar7);
    uVar7 = 2;
    break;
  case 2:
    iVar2 = sub_main_004A6E48(param_2);
    if (iVar2 != 0) {
      return 0;
    }
    uVar7 = 3;
    break;
  case 3:
    pcVar3 = *(char **)(param_1 + 0x1c);
    if (pcVar3[0x14] == '\x01') {
      uVar7 = 4;
code_r0x003d0ae8:
      *(undefined4 *)(param_1 + 0x24) = uVar7;
    }
    else {
      if (pcVar3[0x14] == '\0') {
        uVar7 = 0xe;
        goto code_r0x003d0ae8;
      }
      *(undefined4 *)(param_1 + 0x24) = 0xb;
    }
    cVar1 = *(char *)(param_1 + 0x20);
    goto joined_r0x003d0cb4;
  case 4:
    uVar9 = sub_main_003AA200(8,0xc);
    *(int * *)(param_1 + 0x1c) = uVar9;
    *(undefined1 *)(param_1 + 0x20) = 1;
    uStack_68 = 0;
    auStack_78[0] = 0;
    uStack_54 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_64 = 0;
    uStack_53 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_52 = 0;
    uStack_50 = 0;
    uStack_51 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_28 = 0;
    sub_main_003016E0(auStack_78,0x54);
    sub_main_003D0A0C(param_1,auStack_78,piVar10);
    sub_main_00369D68(uVar7,auStack_78,uVar9);
    uVar7 = 5;
    break;
  case 5:
    if (*(char *)(*(int *)(param_1 + 0xb8) + 0x7d7) == '\x01') {
      iVar8 = *(int *)(param_1 + 0x1c);
      iVar2 = sub_main_0013FA78(0x1c,*(undefined4 *)(param_1 + 0x18),1);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = sub_main_001129FC(iVar2,*(undefined4 *)(param_1 + 0x18));
      }
      sub_main_003B662C(iVar2);
      iVar6 = 0;
      do {
        if (*(char *)(iVar8 + iVar6 + 6) == -1) break;
        uVar7 = sub_main_003B63DC(*(undefined4 *)(param_1 + 0xa8));
        sub_main_003B6754(iVar2,uVar7);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 6);
      sub_main_003B662C(*(undefined4 *)(param_1 + 0xac));
      sub_main_003B6720(*(undefined4 *)(param_1 + 0xac),iVar2);
      if (iVar2 != 0) {
        operator delete(sub_main_003B68C0(iVar2));
      }
      sub_main_0044AF6C(*(undefined4 *)(param_1 + 0xb8),piVar10,*(undefined4 *)(param_1 + 0xac));
      *(undefined4 *)(param_1 + 0x24) = 6;
    }
    iVar2 = sub_main_004A6E48(param_2);
    if (iVar2 != 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x24) = 0xb;
    cVar1 = *(char *)(param_1 + 0x20);
    goto joined_r0x003d0ef8;
  case 6:
    iVar2 = sub_main_004A6E48(param_2);
    if (iVar2 != 0) {
      return 0;
    }
    pcVar3 = *(char **)(param_1 + 0x1c);
    if (*pcVar3 == '\b') {
      *(undefined4 *)(param_1 + 0x24) = 0xb;
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 7;
    }
    cVar1 = *(char *)(param_1 + 0x20);
joined_r0x003d0cb4:
    if (cVar1 == '\0') {
      return 0;
    }
code_r0x003d0cbc:
    sub_main_00139DA4(pcVar3);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    return 0;
  case 7:
    iVar2 = sub_main_0044AE5C(*(undefined4 *)(param_1 + 0xb8),0x47);
    if (iVar2 == 0) {
      return 0;
    }
    uVar7 = 8;
    break;
  case 8:
    if (*(char *)(*(int *)(param_1 + 0xb8) + 0x20) == '\0') {
      return 0;
    }
    uVar7 = 9;
    break;
  case 9:
    puVar5 = (undefined4 *)sub_main_003AA200(8,0x40);
    *(undefined4 **)(param_1 + 0x1c) = puVar5;
    *(undefined1 *)(param_1 + 0x20) = 1;
    sub_main_0044ACD0(*(undefined4 *)(param_1 + 0xb8));
    iVar2 = sub_main_0042D338();
    if (iVar2 == 0) {
      *(undefined1 *)(puVar5 + 9) = 1;
      puVar5[2] = *(undefined4 *)(param_1 + 0xac);
      puVar5[1] = *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x7c8);
      puVar5[6] = *piVar10 + 0x129a0;
      puVar5[5] = *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x7c0);
    }
    else {
      *(undefined1 *)(puVar5 + 9) = 0;
      puVar5[1] = *(undefined4 *)(param_1 + 0xac);
      puVar5[2] = *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x7c8);
      puVar5[5] = *piVar10 + 0x129a0;
      puVar5[6] = *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x7c0);
    }
    *(undefined1 *)(puVar5 + 0xb) = 0;
    *puVar5 = *(undefined4 *)(param_1 + 0xb0);
    uVar7 = *(undefined4 *)(param_1 + 0xb4);
    puVar5[0xe] = param_1 + 0x2c;
    puVar5[0xf] = uVar7;
    *(undefined1 *)((int)puVar5 + 0x2d) = 0;
    uVar9 = *(undefined4 *)(param_2 + 0x18);
    uVar7 = sub_main_0012BC9C(uVar9);
    iVar2 = sub_main_001235A8(0x25c,uVar7);
    puVar4 = (undefined4 *)0x0;
    if (iVar2 != 0) {
      uVar7 = sub_main_0012BC9C(uVar9);
      puVar4 = (undefined4 *)_ZN24Unk_main_vtable_005D47C0C1EPv(iVar2,uVar7);
      *puVar4 = data_003D1238;
      puVar4[6] = 0;
      puVar4[0x92] = 0;
      *(undefined1 *)(puVar4 + 0x96) = 0;
    }
    sub_main_00108D40(uVar9,puVar4);
    uVar7 = 10;
    puVar4[0x8f] = puVar5;
    break;
  case 10:
    if (*(char *)(*(int *)(param_1 + 0x1c) + 0x36) != '\x02') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      for (;;) { }
    }
    uVar9 = *(undefined4 *)(param_2 + 0x18);
    uVar7 = sub_main_0012BC9C(uVar9);
    iVar2 = sub_main_001235A8(0x1c,uVar7);
    puVar5 = (undefined4 *)0x0;
    if (iVar2 != 0) {
      uVar7 = sub_main_0012BC9C(uVar9);
      puVar5 = (undefined4 *)_ZN24Unk_main_vtable_005D47C0C1EPv(iVar2,uVar7);
      *puVar5 = data_003D123C;
    }
    sub_main_001E7214(uVar9,puVar5);
    *(undefined4 *)(param_1 + 0x24) = 0xe;
    cVar1 = *(char *)(param_1 + 0x20);
joined_r0x003d0ef8:
    if (cVar1 == '\0') {
      return 0;
    }
    pcVar3 = *(char **)(param_1 + 0x1c);
    goto code_r0x003d0cbc;
  case 0xb:
    uVar7 = 0xc;
    break;
  case 0xc:
    sub_main_0044AFD0(*(undefined4 *)(param_1 + 0xb8));
    uVar7 = 0xd;
    break;
  case 0xd:
    if (*(char *)(*(int *)(param_1 + 0xb8) + 0x1d) == '\0') {
      return 0;
    }
    uVar7 = 0xe;
    break;
  case 0xe:
    sub_main_0012BA8C();
    sub_main_0041B738();
  default:
    return 1;
  }
  *(undefined4 *)(param_1 + 0x24) = uVar7;
  return 0;
}

