//! DllLiveCup:0x000067E4 sub_DllLiveCup_000067E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllLiveCup_00000200(u32 size, void* heap);
extern "C" int sub_DllLiveCup_00000258(void);
extern "C" undefined4 sub_DllLiveCup_000004D0(void);
extern "C" int sub_DllLiveCup_00000518(int);
extern "C" int sub_DllLiveCup_00000520(void);
extern "C" undefined4 sub_DllLiveCup_00000558(int);
extern "C" undefined4 *sub_DllLiveCup_00000560(int, int);
extern "C" int sub_DllLiveCup_00000568(int, undefined4 *);
extern "C" int sub_DllLiveCup_00000578(undefined4 *);
extern "C" int sub_DllLiveCup_00000580(int);
extern "C" void sub_DllLiveCup_00000588(void* obj, u32 arg);
extern "C" int sub_DllLiveCup_00000590(...);
extern "C" int sub_DllLiveCup_00000598(undefined4 *);
extern "C" int sub_DllLiveCup_000005A0(...);
extern "C" int sub_DllLiveCup_000005E8(int, int);
extern "C" int sub_DllLiveCup_000005F0(int, int);
extern "C" int sub_DllLiveCup_000005F8(int *);
extern "C" int sub_DllLiveCup_00000680(int, int);
extern "C" undefined4 sub_DllLiveCup_00000688(void);
extern "C" uint sub_DllLiveCup_00000690(...);
extern "C" int sub_DllLiveCup_00000698(int, undefined4 *);
extern "C" int sub_DllLiveCup_000006A0(int, int, int);
extern "C" int sub_DllLiveCup_000006A8(int, int);
extern "C" undefined4 sub_DllLiveCup_000006B0(int);
extern "C" void sub_DllLiveCup_00005654(undefined4 param_1,undefined4 param_2,undefined4 param_3);
extern undefined4 data_00006C58[];
extern "C" bool sub_DllLiveCup_000067E4(u8 *param_1,undefined4 param_2,undefined4 param_3,int param_4)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int uVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined4 uVar9;
  int iVar10;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uVar8;
  
  uVar2 = 0x7530U;
  iVar10 = **(int **)(param_1 + 8) + 0x171bc;
  switch(*(undefined4 *)(param_1 + 0x34)) {
  case 0:
    iVar10 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar10 + 0x20) = 0;
    if (*(int *)(iVar10 + 0x14) == 0) {
      sub_DllLiveCup_000001A8(0, 0, 0);
    }
    iVar10 = sub_DllLiveCup_00000680(*(undefined4 *)(iVar10 + 0x14),0x48);
    if (iVar10 == 0) goto LAB_00006c40;
    *(undefined4 *)(param_1 + 0x48) = 0;
    sub_DllLiveCup_00000590(param_1 + 0x40);
    uVar5 = 1;
    break;
  case 1:
    if (*(char *)(*(int *)(param_1 + 0x14) + 0x20) == '\0') {
      uVar4 = *(int *)(param_1 + 0x48) + 1;
      *(uint *)(param_1 + 0x48) = uVar4;
      if (uVar4 < 10) goto LAB_00006c40;
      sub_DllLiveCup_00000598(&uStack_20);
      sub_DllLiveCup_00000590(&uStack_20);
      iVar10 = sub_DllLiveCup_000005A0(&uStack_20);
      iVar1 = sub_DllLiveCup_000005A0(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x48) = 0;
      if ((uint)(iVar10 - iVar1) < uVar2) {
        sub_DllLiveCup_00000578(&uStack_20);
        goto LAB_00006c40;
      }
      sub_DllLiveCup_00000578(&uStack_20);
    }
    uVar5 = 2;
    break;
  case 2:
    iVar10 = *(int *)(param_1 + 0x14);
    uVar5 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_00000588(uVar5,0);
    *(undefined1 *)(iVar10 + 0x1e) = 1;
    uVar5 = 3;
    break;
  case 3:
    if (*(char *)(*(int *)(param_1 + 0x14) + 0x1d) == '\0') goto LAB_00006c40;
    uVar5 = 4;
    break;
  case 4:
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_20 = sub_DllLiveCup_00000688();
    uStack_1c = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x7bc);
    uVar2 = sub_DllLiveCup_00000690(*(undefined4 *)(param_1 + 0x20));
    if (uVar2 != 0) {
      param_4 = *(int *)(param_1 + 0x2c);
    }
    uVar8 = uVar2 & 0xff;
    uVar7 = (undefined1)uVar2;
    uVar4 = 0;
    if (uVar2 != 0) {
      do {
        uVar3 = uVar4 + 1;
        if (*(short *)(param_4 + uVar4 * 10) != 0) {
          uVar8 = uVar8 - 1 & 0xff;
        }
        uVar7 = (undefined1)uVar8;
        uVar4 = uVar3;
      } while (uVar3 < uVar2);
    }
    uStack_18 = ((u32)(uStack_18._1_3_) << 8 | (u32)(u8)(uVar7));
    uVar2 = sub_DllLiveCup_00000690(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x7c8));
    if (uVar2 != 0) {
      param_4 = *(int *)(param_1 + 0x2c);
    }
    uVar8 = uVar2 & 0xff;
    uVar7 = (undefined1)uVar2;
    uVar4 = 0;
    if (uVar2 != 0) {
      do {
        uVar3 = uVar4 + 1;
        if (*(short *)(param_4 + uVar4 * 10 + 0x3c) != 0) {
          uVar8 = uVar8 - 1 & 0xff;
        }
        uVar7 = (undefined1)uVar8;
        uVar4 = uVar3;
      } while (uVar3 < uVar2);
    }
    uStack_18._0_2_ = ((u32)(uVar7) << 8 | (u32)(u8)((undefined1)uStack_18));
    if (*(byte *)(param_1 + 0x28) < 7) {
      uStack_18._0_3_ = ((u32)(*(byte *)(param_1 + 0x28)) << 16 | (u32)(u16)((undefined2)uStack_18));
      uStack_18 = (uint)(uint3)uStack_18;
    }
    uStack_18 = ((u32)(*(undefined1 *)(param_1 + 0x29)) << 24 | (u32)((u32)((uint3)uStack_18) & 0xFFFFFF));
    sub_DllLiveCup_00000698(iVar10,&uStack_20);
    uVar5 = 0;
    uVar9 = 0;
    switch(*(undefined1 *)(param_1 + 0x28)) {
    case 0:
    case 3:
      break;
    case 1:
    case 4:
      uVar9 = 1;
      break;
    case 2:
      uVar5 = 1;
      break;
    default:
      sub_DllLiveCup_000001A8(0, 0, 0);
    }
    sub_DllLiveCup_000006A0(iVar10,uVar5,uVar9);
    uVar5 = 5;
    break;
  case 5:
    uVar5 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_000005E8(uVar5,1);
    sub_DllLiveCup_000005F0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x34) = 6;
    goto LAB_00006c40;
  case 6:
    iVar10 = sub_DllLiveCup_000005F8(*(int **)(param_1 + 8));
    if (iVar10 != 0) {
      if (iVar10 != 1) {
        *(undefined1 *)(param_1 + 0x38) = 1;
        *(undefined1 *)(param_1 + 0x39) = 0xf;
      }
      goto LAB_00006c40;
    }
    uVar5 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_000005E8(uVar5,0);
    uVar5 = 7;
    break;
  case 7:
    sub_DllLiveCup_000006A8(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0xc));
    uVar5 = sub_DllLiveCup_000006B0(*(undefined4 *)(param_1 + 0x30));
    switch(uVar5) {
    default:
      goto code_r0x00006b58;
    case 3:
      sub_DllLiveCup_00005654(*(undefined4 *)(param_1 + 0x54),0x1b,1);
      *(undefined4 *)(param_1 + 0x34) = 9;
      iVar10 = *(int *)(param_1 + 0x10);
      *(undefined1 *)(iVar10 + 0xb8) = 0;
      sub_DllLiveCup_00000580(*(undefined4 *)(iVar10 + 0xb4));
      break;
    case 7:
      uVar9 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
      uVar5 = sub_DllLiveCup_00000558(uVar9);
      iVar10 = sub_DllLiveCup_00000200(0x1c,uVar5);
      puVar6 = (undefined4 *)0x0;
      if (iVar10 != 0) {
        uVar5 = sub_DllLiveCup_00000558(uVar9);
        puVar6 = (undefined4 *)sub_DllLiveCup_00000560(iVar10,uVar5);
        *puVar6 = data_00006C58;
      }
      sub_DllLiveCup_00000568(uVar9,puVar6);
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 0x12;
    }
    goto LAB_00006c40;
  case 8:
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0x39) = 0xe;
    goto LAB_00006c40;
  case 9:
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x54));
    sub_DllLiveCup_00000258();
    iVar10 = sub_DllLiveCup_00000520();
    if (iVar10 != 4) goto LAB_00006c40;
code_r0x00006b58:
    uVar5 = 8;
    break;
  default:
    goto LAB_00006c40;
  }
  *(undefined4 *)(param_1 + 0x34) = uVar5;
LAB_00006c40:
  return *(char *)(param_1 + 0x38) == '\x01';
}

