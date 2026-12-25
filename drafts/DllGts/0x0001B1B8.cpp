//! DllGts:0x0001B1B8 sub_DllGts_0001B1B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(int);
extern "C" int sub_DllGts_00000214(int, int, int, int);
extern "C" void sub_DllGts_00000254(void* a, void* b, u32 c, u32 d);
extern "C" int * sub_DllGts_00000294(u32 size, void* heap);
extern "C" int sub_DllGts_0000030C(int, int, int);
extern "C" int sub_DllGts_00000324(...);
extern "C" int sub_DllGts_0000037C(int, int);
extern "C" int sub_DllGts_000003B4(int, undefined4 *);
extern "C" int sub_DllGts_000003BC(int, int);
extern "C" int sub_DllGts_00000E44(int, int);
extern "C" undefined4 sub_DllGts_00000E4C(void);
extern "C" int sub_DllGts_00000E54(...);
extern "C" undefined4 sub_DllGts_000035A0(undefined4 *param_1,int param_2,int param_3);
extern "C" undefined4 sub_DllGts_00003C1C(int param_1);
extern "C" undefined4 sub_DllGts_00008BB4(undefined4 *param_1,undefined4 param_2,undefined4 param_3);
extern "C" undefined4 sub_DllGts_00009540(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_DllGts_0000C570(int param_1);
extern "C" undefined4 sub_DllGts_0000D19C(int param_1,int param_2,undefined4 param_3,int param_4);
extern "C" void sub_DllGts_0000DE84(int param_1,int param_2);
extern "C" void sub_DllGts_0000E01C(int param_1);
extern "C" undefined4 sub_DllGts_00012F08(int *param_1,undefined4 param_2,undefined4 param_3);
extern "C" undefined4 sub_DllGts_000167E8(int param_1);
extern "C" undefined4 sub_DllGts_00016EF8(int param_1);
extern int data_00004460;
extern int data_0001B694;
extern undefined4 data_0001B698;
extern int data_0001B69C;
extern undefined4 data_0001B6AC;
extern undefined4 data_0001B6B0;
extern int data_0001B6B4;
extern undefined4 data_0001B6B8;
extern undefined4 data_0001B6C0;
extern "C" void sub_DllGts_0001B1B8(u8 *param_1,undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  switch(param_2) {
  case 0:
    piVar1 = (int *)sub_DllGts_00000294(0x568U,*(void **)(param_1 + 0x20));
    iVar2 = data_0001B694;
    if (piVar1 != (int *)0x0) {
      iVar4 = *(int *)(param_1 + 0x28);
      *(undefined1 *)(piVar1 + 1) = 0;
      *piVar1 = iVar2;
      piVar1[2] = iVar2 + 0x70;
      piVar1[3] = iVar2 + 0xa0;
      iVar2 = sub_DllGts_00000324(piVar1 + 0xb);
      iVar2 = sub_DllGts_00000E44(iVar2 + 0x3c,0);
      iVar7 = iVar2 + -0x68;
      *(undefined4 *)(iVar2 + 0x4f8) = 0;
      *(undefined4 *)(iVar2 + -0x40) = 0;
      *(int *)(iVar2 + -0x58) = iVar4;
      *(u8 * *)(iVar2 + -0x54) = param_1 + 0x38;
      *(undefined1 *)(iVar2 + -0x24) = 0;
      *(undefined4 *)(iVar2 + -0x14) = *(undefined4 *)(iVar4 + 0x28);
      uVar5 = sub_DllGts_00000E4C();
      *(undefined4 *)(iVar2 + -0x10) = uVar5;
      *(undefined1 *)(iVar2 + 800) = 0;
      *(undefined4 *)(iVar2 + 0x88) = 0;
      sub_DllGts_0000D19C(*(undefined4 *)(*(int *)(iVar2 + -0x54) + 8),iVar2 + -0x60);
      sub_DllGts_00000E54(*(undefined4 *)(*(int *)(iVar2 + -0x54) + 0xc),iVar2 + -0x5c);
      uVar5 = sub_DllGts_00003C1C(iVar7);
      *(undefined4 *)(iVar2 + -0x50) = uVar5;
      goto code_r0x0001b684;
    }
    break;
  case 1:
    puVar3 = (undefined4 *)sub_DllGts_00000294(0x50,*(undefined4 *)(param_1 + 0x20));
    uVar5 = data_0001B698;
    if (puVar3 != (undefined4 *)0x0) {
      uVar8 = *(undefined4 *)(param_1 + 0x28);
      *(undefined1 *)(puVar3 + 1) = 0;
      *puVar3 = uVar5;
      iVar2 = sub_DllGts_00000324(puVar3 + 9);
      *(undefined4 *)(iVar2 + 0x28) = 0;
      *(int *)(iVar2 + -0x18) = param_1 + 0x38;
      *(undefined4 *)(iVar2 + -4) = 0;
      *(undefined4 *)(iVar2 + -0x1c) = uVar8;
      *(undefined1 *)(iVar2 + 0x18) = 0;
      iVar7 = iVar2 + -0x24;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      uVar5 = sub_DllGts_00009540(iVar7);
code_r0x0001b680:
      *(undefined4 *)(iVar7 + 0x10) = uVar5;
      goto code_r0x0001b684;
    }
    break;
  case 2:
    iVar2 = sub_DllGts_00000294(100,*(undefined4 *)(param_1 + 0x20));
    uVar5 = 0;
    if (iVar2 != 0) {
      uVar5 = sub_DllGts_00012F08(iVar2,*(undefined4 *)(param_1 + 0x28),param_1 + 0x38);
    }
    goto code_r0x0001b5bc;
  case 3:
    iVar2 = sub_DllGts_00000294(0x54,*(undefined4 *)(param_1 + 0x20));
    uVar5 = 0;
    if (iVar2 != 0) {
      uVar5 = sub_DllGts_00008BB4(iVar2,*(undefined4 *)(param_1 + 0x28),param_1 + 0x38);
    }
    goto code_r0x0001b5bc;
  case 4:
    piVar1 = (int *)sub_DllGts_00000294(0x60,*(undefined4 *)(param_1 + 0x20));
    iVar2 = data_0001B69C;
    if (piVar1 != (int *)0x0) {
      iVar4 = *(int *)(param_1 + 0x28);
      *(undefined1 *)(piVar1 + 1) = 0;
      *piVar1 = iVar2;
      piVar1[2] = iVar2 + 0x44;
      iVar2 = sub_DllGts_00000324(piVar1 + 10);
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(int *)(iVar2 + -0x18) = param_1 + 0x38;
      *(undefined4 *)(iVar2 + -4) = 0;
      *(int *)(iVar2 + -0x1c) = iVar4;
      iVar7 = iVar2 + -0x28;
      *(undefined1 *)(iVar2 + 0x18) = 0;
      sub_DllGts_0000037C(*(undefined4 *)(iVar4 + 0x1c),1);
      sub_DllGts_0000E01C(iVar7);
      sub_DllGts_00000214(*(undefined4 *)(iVar2 + -4),1,0x137U,0x2b);
      *(undefined1 *)(*(int *)(iVar2 + -4) + 0x654) = 0;
      sub_DllGts_0000DE84(iVar7,*(undefined4 *)(&data_00004460 + *(int *)(iVar2 + -0x18)));
      uStack_28 = 0x0U;
      uStack_24 = 0x0U;
      uStack_20 = 0x0U;
      uStack_1c = 0x3F800000U;
      sub_DllGts_000003B4(2,&uStack_28);
      sub_DllGts_000003BC(2,8);
      *(undefined4 *)(iVar2 + -0x14) = 3;
      *(undefined4 *)(iVar2 + -8) = 4;
      sub_DllGts_0000D19C(*(undefined4 *)(*(int *)(iVar2 + -0x18) + 8),iVar2 + -0x20);
      goto code_r0x0001b684;
    }
    break;
  case 5:
    puVar3 = (undefined4 *)sub_DllGts_00000294(0x58,*(undefined4 *)(param_1 + 0x20));
    uVar5 = data_0001B6AC;
    if (puVar3 != (undefined4 *)0x0) {
      uVar8 = *(undefined4 *)(param_1 + 0x28);
      *(undefined1 *)(puVar3 + 1) = 0;
      *puVar3 = uVar5;
      iVar2 = sub_DllGts_00000324(puVar3 + 9);
      *(undefined4 *)(iVar2 + 0x30) = 0;
      *(int *)(iVar2 + -0x18) = param_1 + 0x38;
      *(undefined4 *)(iVar2 + -4) = 0;
      *(undefined4 *)(iVar2 + -0x1c) = uVar8;
      *(undefined1 *)(iVar2 + 0x18) = 0;
      iVar7 = iVar2 + -0x24;
      *(undefined1 *)(param_1 + 0x24c) = 0;
      *(undefined1 *)(*(int *)(iVar2 + -0x18) + 0x215) = 0;
      uVar5 = sub_DllGts_00016EF8(iVar7);
      goto code_r0x0001b680;
    }
    break;
  case 6:
    puVar3 = (undefined4 *)sub_DllGts_00000294(0x4c,*(undefined4 *)(param_1 + 0x20));
    uVar5 = data_0001B6B0;
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x28);
      *(undefined1 *)(puVar3 + 1) = 0;
      *puVar3 = uVar5;
      iVar7 = sub_DllGts_00000324(puVar3 + 9);
      *(undefined4 *)(iVar7 + 0x24) = 0;
      *(int *)(iVar7 + -0x18) = param_1 + 0x38;
      *(undefined4 *)(iVar7 + -4) = 0;
      *(int *)(iVar7 + -0x1c) = iVar4;
      iVar2 = iVar7 + -0x24;
      *(undefined1 *)(iVar7 + 0x18) = 0;
      sub_DllGts_0000037C(*(undefined4 *)(iVar4 + 0x1c),1);
      sub_DllGts_0000C570(iVar2);
      iVar4 = data_0001B6B4;
      uVar5 = *(undefined4 *)(iVar7 + -4);
      uVar6 = 0;
      do {
        uVar8 = sub_DllGts_000001F4(uVar5);
        puVar3 = (undefined4 *)(iVar4 + uVar6 * 8);
        sub_DllGts_00000254(uVar8,1,*puVar3,(int)*(char *)(puVar3 + 1));
        uVar6 = uVar6 + 1;
      } while (uVar6 < 6);
      *(undefined4 *)(iVar7 + -0x14) = 1;
    }
    *(int *)(param_1 + 0x24) = iVar2;
    return;
  case 7:
    puVar3 = (undefined4 *)sub_DllGts_00000294(0x5c,*(undefined4 *)(param_1 + 0x20));
    uVar5 = data_0001B6C0;
    if (puVar3 != (undefined4 *)0x0) {
      uVar8 = *(undefined4 *)(param_1 + 0x28);
      *(undefined1 *)(puVar3 + 1) = 0;
      *puVar3 = uVar5;
      iVar2 = sub_DllGts_00000324(puVar3 + 8);
      iVar7 = iVar2 + -0x20;
      *(undefined4 *)(iVar2 + -0x18) = uVar8;
      *(int *)(iVar2 + -0x14) = param_1 + 0x38;
      *(undefined1 *)(iVar2 + -0x1b) = 0;
      uVar5 = sub_DllGts_000167E8(iVar7);
      goto code_r0x0001b680;
    }
    break;
  case 8:
    iVar2 = sub_DllGts_00000294(0x6c,*(undefined4 *)(param_1 + 0x20));
    uVar5 = 0;
    if (iVar2 != 0) {
      uVar5 = sub_DllGts_000035A0(iVar2,*(undefined4 *)(param_1 + 0x28),param_1 + 0x38);
    }
code_r0x0001b5bc:
    *(undefined4 *)(param_1 + 0x24) = uVar5;
    return;
  case 9:
    puVar3 = (undefined4 *)sub_DllGts_00000294(0x88,*(undefined4 *)(param_1 + 0x20));
    uVar5 = data_0001B6B8;
    if (puVar3 != (undefined4 *)0x0) {
      uVar8 = *(undefined4 *)(param_1 + 0x28);
      *(undefined1 *)(puVar3 + 1) = 0;
      *puVar3 = uVar5;
      iVar4 = sub_DllGts_00000324(puVar3 + 8);
      iVar2 = 0x122U;
      *(undefined4 *)(iVar4 + -0x18) = uVar8;
      *(int *)(iVar4 + -0x14) = param_1 + 0x38;
      iVar7 = iVar4 + -0x20;
      *(undefined1 *)(iVar4 + -0x1b) = 0;
      uStack_28 = 0x10000;
      sub_DllGts_0000030C(iVar4,iVar2 + -1,0x3000);
      uVar5 = 2;
      goto code_r0x0001b680;
    }
    break;
  default:
    return;
  }
  iVar7 = 0;
code_r0x0001b684:
  *(int *)(param_1 + 0x24) = iVar7;
  return;
}

