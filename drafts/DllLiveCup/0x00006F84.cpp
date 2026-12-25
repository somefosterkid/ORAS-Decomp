//! DllLiveCup:0x00006F84 sub_DllLiveCup_00006F84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" undefined4 sub_DllLiveCup_000004D0(...);
extern "C" int sub_DllLiveCup_00000518(...);
extern "C" int sub_DllLiveCup_00000520(...);
extern "C" int sub_DllLiveCup_00000580(...);
extern "C" int sub_DllLiveCup_00000588(...);
extern "C" int sub_DllLiveCup_00000680(...);
extern "C" undefined4 sub_DllLiveCup_00000688(...);
extern "C" int sub_DllLiveCup_000006B8(...);
extern "C" int sub_DllLiveCup_000006C0(...);
extern "C" int sub_DllLiveCup_000006C8(...);
extern "C" int sub_DllLiveCup_000006D0(...);
extern "C" undefined4 sub_DllLiveCup_000006D8(...);
extern "C" int sub_DllLiveCup_000006E0(...);
extern "C" undefined4 sub_DllLiveCup_000006E8(...);
extern "C" int sub_DllLiveCup_000006F0(...);
extern "C" int sub_DllLiveCup_000055A0(...);
extern "C" void sub_DllLiveCup_00005654(...);
extern "C" void sub_DllLiveCup_00007478(...);
extern int data_00007470;
extern u8 data_00007474[];
extern "C" bool sub_DllLiveCup_00006F84(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  sub_DllLiveCup_00007478(param_1);
  switch(*(undefined4 *)(param_1 + 0x34)) {
  case 0:
    iVar2 = sub_DllLiveCup_000055A0(*(undefined4 *)(param_1 + 0x14),1);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x59) = 0;
      *(undefined4 *)(param_1 + 0x34) = 1;
      *(undefined1 *)(param_1 + 0x5a) = 0;
    }
    goto LAB_00007460;
  case 1:
    if (*(char *)(*(int *)(param_1 + 0x14) + 0x1c) == '\0') goto LAB_00007460;
    uVar1 = 2;
    break;
  case 2:
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar2 + 0x24) = 0x3b;
    *(undefined1 *)(iVar2 + 0x28) = 0x40;
    *(undefined1 *)(iVar2 + 0x7ba) = 0x40;
    iVar2 = sub_DllLiveCup_000006B8(*(undefined4 *)(iVar2 + 0x14),iVar2 + 0x24,data_00007470,0,0);
    if (iVar2 == 0) goto LAB_00007460;
    uVar1 = 3;
    break;
  case 3:
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar2 + 2000) == '\0') goto LAB_00007460;
    if (*(char *)(iVar2 + 0x7ba) == '!') {
      if (*(char *)(iVar2 + 0x7bb) == '@') goto code_r0x000070cc;
    }
    else if ((*(char *)(iVar2 + 0x7ba) == '@') && (*(char *)(iVar2 + 0x7bb) == '!')) {
code_r0x000070cc:
      uVar1 = 4;
      break;
    }
    *(undefined4 *)(param_1 + 0x34) = 0xd;
    *(undefined1 *)(param_1 + 0x59) = 1;
    goto LAB_00007460;
  case 4:
    iVar3 = *(int *)(param_1 + 0x14);
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    iVar2 = **(int **)(param_1 + 8);
    *(undefined1 *)(iVar3 + 0x24) = 0x40;
    uVar1 = sub_DllLiveCup_00000688();
    *(undefined4 *)(iVar3 + 0x28) = uVar1;
    sub_DllLiveCup_000006C0(iVar2 + 0x129a0,iVar3 + 0x2c);
    sub_DllLiveCup_000006C8(uVar4,iVar3 + 0x19c);
    iVar2 = sub_DllLiveCup_000006B8(*(undefined4 *)(iVar3 + 0x14),iVar3 + 0x24,data_00007470,0,0);
    if (iVar2 == 0) goto LAB_00007460;
    uVar1 = 5;
    break;
  case 5:
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar2 + 0x20) = 0;
    if (*(int *)(iVar2 + 0x14) == 0) {
      sub_DllLiveCup_000001A8(0, 0, 0);
    }
    iVar2 = sub_DllLiveCup_00000680(*(undefined4 *)(iVar2 + 0x14),0x44);
    if (iVar2 == 0) goto LAB_00007460;
    uVar1 = 6;
    break;
  case 6:
    if (*(char *)(*(int *)(param_1 + 0x14) + 0x20) == '\0') goto LAB_00007460;
    goto code_r0x0000719c;
  case 7:
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar2 + 0x7d1) == '\0') {
      if (*(char *)(iVar2 + 0x7d2) == '\0') goto LAB_00007460;
      uVar1 = 0xb;
    }
    else {
      *(undefined1 *)(iVar2 + 0x7d1) = 0;
      sub_DllLiveCup_000006D0
                (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x7cc),*(undefined4 *)(param_1 + 0x24));
      uVar1 = 8;
    }
    break;
  case 8:
    uVar1 = sub_DllLiveCup_000006D8();
    iVar2 = sub_DllLiveCup_000006E0(*(undefined4 *)(param_1 + 0x24),uVar1, *(u32 *)((u8 *)param_1 + 0x24));
    if (iVar2 != 0) {
      uVar1 = sub_DllLiveCup_000006E8(**(int **)(param_1 + 8) + 0x129a0);
      iVar2 = sub_DllLiveCup_000006F0(*(undefined4 *)(param_1 + 0x24),uVar1, *(u32 *)((u8 *)param_1 + 0x24));
      if (iVar2 != 0) {
        uVar1 = 10;
        break;
      }
    }
    uVar1 = 9;
    break;
  case 9:
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined2 *)(data_00007474 + iVar2) = 0x3e;
    iVar2 = sub_DllLiveCup_000006B8(*(undefined4 *)(iVar2 + 0x14),iVar2 + 0x7b8,2,0,0);
    goto joined_r0x000072cc;
  case 10:
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined2 *)(data_00007474 + iVar2) = 0x3f;
    iVar2 = sub_DllLiveCup_000006B8(*(undefined4 *)(iVar2 + 0x14),iVar2 + 0x7b8,2,0,0);
joined_r0x000072cc:
    if (iVar2 == 0) goto LAB_00007460;
code_r0x0000719c:
    uVar1 = 7;
    break;
  case 0xb:
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar2 + 0x20) = 0;
    if (*(int *)(iVar2 + 0x14) == 0) {
      sub_DllLiveCup_000001A8(0, 0, 0);
    }
    iVar2 = sub_DllLiveCup_00000680(*(undefined4 *)(iVar2 + 0x14),0x43);
    if (iVar2 == 0) goto LAB_00007460;
    uVar1 = 0xc;
    break;
  case 0xc:
    if ((*(char *)(*(int *)(param_1 + 0x14) + 0x20) == '\0') ||
       (*(char *)(param_1 + 0x5a) != '\x01')) goto LAB_00007460;
    uVar1 = 0xd;
    break;
  case 0xd:
    iVar2 = *(int *)(param_1 + 0x14);
    uVar1 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_00000588(uVar1,0);
    *(undefined1 *)(iVar2 + 0x1e) = 1;
    uVar1 = 0x10;
    break;
  case 0xe:
    iVar2 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar2 + 0xb8) = 0;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar2 + 0xb4),0);
    sub_DllLiveCup_00005654(*(undefined4 *)(param_1 + 0x54),0x1d,1);
    iVar2 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x55,0,param_4);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5a,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5f,0);
    *(undefined1 *)(*(int *)(param_1 + 0x54) + 0x88) = 0;
    uVar1 = 0xf;
    break;
  case 0xf:
    s32 afret0 = sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x54));
    s32 afret1 = sub_DllLiveCup_00000258(afret0);
    iVar2 = sub_DllLiveCup_00000520(afret1);
    if (iVar2 != 4) goto LAB_00007460;
code_r0x00007390:
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0x39) = 0x12;
    goto LAB_00007460;
  case 0x10:
    if (*(char *)(*(int *)(param_1 + 0x14) + 0x1d) == '\0') goto LAB_00007460;
    if (*(char *)(param_1 + 0x59) == '\0') {
      if (*(char *)(param_1 + 0x58) == '\0') {
        *(undefined1 *)(param_1 + 0x38) = 1;
        *(undefined1 *)(param_1 + 0x39) = 4;
        goto LAB_00007460;
      }
      goto code_r0x00007390;
    }
    uVar1 = 0xe;
    break;
  default:
    goto LAB_00007460;
  }
  *(undefined4 *)(param_1 + 0x34) = uVar1;
LAB_00007460:
  return *(char *)(param_1 + 0x38) == '\x01';
}

