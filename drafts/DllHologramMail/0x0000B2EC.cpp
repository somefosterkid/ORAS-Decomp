//! DllHologramMail:0x0000B2EC sub_DllHologramMail_0000B2EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHologramMail_000001C8(...);
extern "C" int sub_DllHologramMail_000001D0(...);
extern "C" int sub_DllHologramMail_000001D8(...);
extern "C" undefined4 sub_DllHologramMail_00000200(...);
extern "C" int sub_DllHologramMail_00000210(...);
extern "C" int sub_DllHologramMail_00000280(...);
extern "C" int sub_DllHologramMail_000002C0(...);
extern "C" int sub_DllHologramMail_00000850(...);
extern "C" int sub_DllHologramMail_00000878(...);
extern "C" int sub_DllHologramMail_00000880(...);
extern "C" int sub_DllHologramMail_00000940(...);
extern "C" undefined4 sub_DllHologramMail_00000AB0(...);
extern "C" int sub_DllHologramMail_00000AB8(...);
extern "C" undefined4 sub_DllHologramMail_00000AF8(...);
extern "C" int sub_DllHologramMail_00000B00(...);
extern "C" int sub_DllHologramMail_00000B08(...);
extern "C" int sub_DllHologramMail_00000B40(...);
extern "C" int sub_DllHologramMail_00000C10(...);
extern "C" int sub_DllHologramMail_00000C18(...);
extern "C" int sub_DllHologramMail_00000C28(...);
extern "C" int sub_DllHologramMail_00000D00(...);
extern "C" int sub_DllHologramMail_00000D50(...);
extern "C" uint sub_DllHologramMail_00000D58(...);
extern "C" uint sub_DllHologramMail_00000D60(...);
extern "C" int sub_DllHologramMail_00000D68(...);
extern "C" int * sub_DllHologramMail_00000D70(...);
extern "C" void sub_DllHologramMail_000062A4(...);
extern "C" void sub_DllHologramMail_00006308(...);
extern "C" void sub_DllHologramMail_0000648C(...);
extern "C" undefined4 sub_DllHologramMail_0000B2EC(u8 *param_1)
{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_20 [16];
  
  switch(*(undefined1 *)(param_1 + 0x8344)) {
  case 0:
    sub_DllHologramMail_000002C0
              (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x830c) + 0x8c) + 0x5c),0,0,0x96);
    sub_DllHologramMail_00000210
              (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x830c) + 0x8c) + 0x5c),0,0,1);
    sub_DllHologramMail_00000D50();
    uVar2 = sub_DllHologramMail_00000D58();
    uVar3 = sub_DllHologramMail_00000D60();
    if ((uVar2 & uVar3) != 0) {
      sub_DllHologramMail_00000D00
                (auStack_20,param_1 + 0x944,*(undefined4 *)(*(int *)(param_1 + 0x8310) + 4));
      sub_DllHologramMail_00006308(*(undefined4 *)(param_1 + 0x830c),0x7f,auStack_20);
      sub_DllHologramMail_000062A4(*(undefined4 *)(param_1 + 0x830c),1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x830c) + 0x88);
      *(undefined1 *)(iVar7 + 0xcc) = 0;
      sub_DllHologramMail_00000940(*(undefined4 *)(iVar7 + 0x5c),0,0);
      *(undefined1 *)(param_1 + 0x8344) = 2;
      sub_DllHologramMail_00000D68(auStack_20);
      return 0;
    }
    if (uVar3 == 0) {
      sub_DllHologramMail_00006308(*(undefined4 *)(param_1 + 0x830c),0x80,0);
      sub_DllHologramMail_000062A4(*(undefined4 *)(param_1 + 0x830c),1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x830c) + 0x88);
    }
    else {
      sub_DllHologramMail_00006308(*(undefined4 *)(param_1 + 0x830c),0x81,0);
      sub_DllHologramMail_000062A4(*(undefined4 *)(param_1 + 0x830c),1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x830c) + 0x88);
    }
    *(undefined1 *)(iVar7 + 0xcc) = 1;
    sub_DllHologramMail_00000940(*(undefined4 *)(iVar7 + 0x5c),1,0);
    uVar1 = 1;
    break;
  case 1:
    iVar7 = *(int *)(*(int *)(param_1 + 0x830c) + 0x88);
    sub_DllHologramMail_00000878(*(undefined4 *)(iVar7 + 0x5c),1);
    iVar6 = sub_DllHologramMail_00000880(*(undefined4 *)(iVar7 + 0x5c));
    if (*(char *)(iVar7 + 0xcc) != '\x01') {
joined_r0x0000b7f0:
      if (iVar6 != 0) {
        return 0;
      }
code_r0x0000b530:
      (**(code **)(**(int **)(iVar7 + 0x80) + 0x14))(*(int **)(iVar7 + 0x80));
      return 0;
    }
    if (iVar6 != 4) {
      return 0;
    }
    (**(code **)(**(int **)(iVar7 + 0x80) + 0x14))(*(int **)(iVar7 + 0x80));
code_r0x0000b4e8:
    uVar1 = 0xf;
    break;
  case 2:
    iVar7 = *(int *)(*(int *)(param_1 + 0x830c) + 0x88);
    sub_DllHologramMail_00000878(*(undefined4 *)(iVar7 + 0x5c),1);
    iVar6 = sub_DllHologramMail_00000880(*(undefined4 *)(iVar7 + 0x5c));
    if (*(char *)(iVar7 + 0xcc) == '\x01') {
      if (iVar6 != 4) {
        return 0;
      }
      goto code_r0x0000b530;
    }
    if (iVar6 != 0) {
      return 0;
    }
    (**(code **)(**(int **)(iVar7 + 0x80) + 0x14))(*(int **)(iVar7 + 0x80));
    iVar7 = *(int *)(*(int *)(param_1 + 0x830c) + 0x88);
    if ((*(int *)(iVar7 + 0xbc) != 0) && (iVar6 = sub_DllHologramMail_00000C10(), iVar6 == 0)) {
      sub_DllHologramMail_00000850(*(undefined4 *)(iVar7 + 0xbc),1);
      sub_DllHologramMail_00000C18(*(undefined4 *)(iVar7 + 0xbc));
    }
    uVar1 = 3;
    break;
  default:
    goto LAB_0000b800;
  case 4:
    sub_DllHologramMail_000062A4(*(undefined4 *)(param_1 + 0x830c),0);
    *(undefined4 *)(param_1 + 0x832c) = 0;
    *(undefined4 *)(param_1 + 0x8330) = 0;
    *(undefined4 *)(param_1 + 0x8334) = 0;
    *(undefined4 *)(param_1 + 0x8338) = 0;
    *(undefined4 *)(param_1 + 0x833c) = 0;
    *(undefined4 *)(param_1 + 0x8340) = 0;
    *(undefined4 *)(param_1 + 0x8330) = *(undefined4 *)(*(int *)(param_1 + 0x8310) + 4);
    *(undefined4 *)(param_1 + 0x8334) = *(undefined4 *)(*(int *)(param_1 + 0x8310) + 8);
    piVar4 = (int *)sub_DllHologramMail_00000D70(*(undefined4 *)(param_1 + 0x8324));
    *(int **)(param_1 + 0x8328) = piVar4;
    (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(param_1 + 0x8324));
    uVar1 = 5;
    break;
  case 5:
    iVar7 = (**(code **)(**(int **)(param_1 + 0x8328) + 0xc))
                      (*(int **)(param_1 + 0x8328),*(undefined4 *)(param_1 + 0x8324));
    if (iVar7 != 1) {
      return 0;
    }
    (**(code **)(**(int **)(param_1 + 0x8328) + 0x14))
              (*(int **)(param_1 + 0x8328),*(undefined4 *)(param_1 + 0x8324));
    piVar4 = *(int **)(param_1 + 0x8328);
    iVar7 = piVar4[4];
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    if (iVar7 != 0) {
      uVar5 = sub_DllHologramMail_00000AB0();
      sub_DllHologramMail_00000AB8(uVar5,iVar7);
    }
    uVar1 = 6;
    *(undefined4 *)(param_1 + 0x8328) = 0;
    break;
  case 6:
    sub_DllHologramMail_000001D0();
    iVar7 = sub_DllHologramMail_000001D8();
    if (iVar7 != 0) goto code_r0x0000b6fc;
    sub_DllHologramMail_00000280(0x10);
    sub_DllHologramMail_000001D0();
    uVar5 = sub_DllHologramMail_00000AF8();
    sub_DllHologramMail_00000B00(uVar5,1);
    uVar1 = 7;
    break;
  case 7:
    sub_DllHologramMail_000001D0();
    sub_DllHologramMail_00000AF8();
    iVar7 = sub_DllHologramMail_00000B08();
    if (iVar7 == 0) {
      return 0;
    }
code_r0x0000b6fc:
    uVar1 = 8;
    break;
  case 8:
    uVar1 = 9;
    break;
  case 9:
    uVar5 = sub_DllHologramMail_00000200();
    sub_DllHologramMail_00000C28(uVar5,0);
    uVar1 = 10;
    break;
  case 0xb:
    sub_DllHologramMail_000001D0();
    iVar7 = sub_DllHologramMail_000001D8();
    if (iVar7 != 0) goto code_r0x0000b4e8;
    uVar1 = 0xc;
    break;
  case 0xc:
    sub_DllHologramMail_000001D0();
    sub_DllHologramMail_00000AF8();
    iVar7 = sub_DllHologramMail_00000B08();
    if (iVar7 != 0) {
      sub_DllHologramMail_000001D0();
      uVar5 = sub_DllHologramMail_00000AF8();
      sub_DllHologramMail_00000B40(uVar5,1,6);
    }
    *(undefined1 *)(param_1 + 0x8344) = 0xd;
    return 0;
  case 0xd:
    *(undefined1 *)(param_1 + 0x8344) = 0xf;
    sub_DllHologramMail_000001C8(0x10);
    return 0;
  case 0xe:
    iVar7 = *(int *)(*(int *)(param_1 + 0x830c) + 0x88);
    sub_DllHologramMail_00000878(*(undefined4 *)(iVar7 + 0x5c),1);
    iVar6 = sub_DllHologramMail_00000880(*(undefined4 *)(iVar7 + 0x5c));
    if (*(char *)(iVar7 + 0xcc) != '\x01') goto joined_r0x0000b7f0;
    if (iVar6 != 4) {
      return 0;
    }
    (**(code **)(**(int **)(iVar7 + 0x80) + 0x14))(*(int **)(iVar7 + 0x80));
    sub_DllHologramMail_0000648C(*(undefined4 *)(param_1 + 0x830c),1);
    uVar1 = 0xf;
    break;
  case 0xf:
    sub_DllHologramMail_00000210
              (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x830c) + 0x8c) + 0x5c),0,0);
    sub_DllHologramMail_000062A4(*(undefined4 *)(param_1 + 0x830c),0);
    *(undefined1 *)(param_1 + 0x8344) = 0;
    return 1;
  }
  *(undefined1 *)(param_1 + 0x8344) = uVar1;
LAB_0000b800:
  return 0;
}

