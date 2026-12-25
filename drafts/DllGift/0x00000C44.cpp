//@flags: fpreg
//! DllGift:0x00000C44 sub_DllGift_00000C44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllGift_00000198(...);
extern "C" int sub_DllGift_000001A8(...);
extern "C" int sub_DllGift_000001C0(...);
extern "C" int sub_DllGift_000001C8(...);
extern "C" int sub_DllGift_000001D0(...);
extern "C" int sub_DllGift_000001D8(...);
extern "C" int sub_DllGift_000001E0(...);
extern "C" int sub_DllGift_000001E8(...);
extern "C" int sub_DllGift_000001F0(...);
extern "C" int sub_DllGift_000001F8(...);
extern "C" int sub_DllGift_00000200(...);
extern "C" int sub_DllGift_00000208(...);
extern "C" int sub_DllGift_00000210(...);
extern "C" int sub_DllGift_00000218(...);
extern "C" int sub_DllGift_00000220(...);
extern "C" int sub_DllGift_00000228(...);
extern "C" int sub_DllGift_00000230(...);
extern "C" int sub_DllGift_00000238(...);
extern "C" int sub_DllGift_00000240(...);
extern "C" uint sub_DllGift_00000248(...);
extern "C" int sub_DllGift_00000250(...);
extern "C" int sub_DllGift_00000258(...);
extern "C" int sub_DllGift_00000260(...);
extern "C" int sub_DllGift_00000268(...);
extern "C" int sub_DllGift_00000270(...);
extern "C" uint sub_DllGift_00000278(...);
extern "C" int sub_DllGift_00000280(...);
extern "C" void sub_DllGift_000052B0(...);
extern "C" void sub_DllGift_000053E4(...);
extern "C" void sub_DllGift_00005658(...);
extern "C" void sub_DllGift_000059F0(...);
extern "C" void sub_DllGift_000060E0(...);
extern "C" undefined4 sub_DllGift_00007058(...);
extern "C" void sub_DllGift_00007894(...);
extern "C" undefined4 sub_DllGift_00008940(...);
extern int data_00001384;
extern int data_00001388;
extern u8 data_0000138C[];
extern "C" undefined1 sub_DllGift_00000C44(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  int *piVar10;
  bool bVar11;
  bool bVar12;
  
  iVar3 = *(int *)(param_1 + 0x50);
  switch (iVar3) {
  case 0:
      {
    *(undefined1 *)(param_1 + 0x60) = 0;
    if (*(char *)(param_1 + 0x54) == '\0') {
      iVar3 = sub_DllGift_000001C0(0x228,*(undefined4 *)(param_1 + 0x30),param_3,param_4,param_4);
      uVar5 = 0;
      if (iVar3 != 0) {
        uVar5 = sub_DllGift_00008940(iVar3,param_1 + 0x2c);
      }
      *(undefined4 *)(param_1 + 0x44) = uVar5;
      sub_DllGift_000001C8(uVar5,param_1 + 0x20);
      sub_DllGift_000001D0(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0xec),param_1 + 0x24);
    }
    *(undefined4 *)(param_1 + 0x50) = 1;
    return 0;
      }
      break;
  case 1:
      {
    iVar3 = *(int *)(param_1 + 0x44);
    if ((*(int *)(iVar3 + 0x88) != 0) && (iVar6 = sub_DllGift_000001D8(), iVar6 == 0)) {
      sub_DllGift_000001E8(*(undefined4 *)(iVar3 + 0x88),0);
      iVar3 = sub_DllGift_000001F0();
      if (iVar3 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x50) = 2;
      return 0;
    }
    iVar6 = sub_DllGift_00000198(iVar3);
    if (iVar6 == 0) {
      return 0;
    }
    uVar5 = sub_DllGift_00000198(iVar3);
    sub_DllGift_000001E0(uVar5,1);
    return 0;
      }
      break;
  case 2:
      {
  if (*(int *)(param_1 + 0x44) == 0) {
    *(undefined4 *)(param_1 + 0x50) = 3;
    return 0;
  }
  bVar12 = *(char *)(param_1 + 0x198) != '\0';
  cVar2 = '\0';
  if (bVar12) {
    cVar2 = *(char *)(param_1 + 0x61);
  }
  if (bVar12 && cVar2 != '\x10') {
    iVar3 = sub_DllGift_000001F8(*(undefined4 *)(param_1 + 0x18c));
    if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x198) = 0;
    sub_DllGift_00000208(*(undefined4 *)(param_1 + 0x18c));
    sub_DllGift_00000210(*(undefined4 *)(param_1 + 0x18c));
    *(undefined1 *)(param_1 + 0x61) = 0x11;
    *(undefined1 *)(param_1 + 0x141) = 0;
} else {
      sub_DllGift_00000200(*(undefined4 *)(param_1 + 0x18c));
      return 0;
    }
}
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 != 0) {
    if ((*(char *)(iVar3 + 0x11) == '\0') ||
       (((*(char *)(param_1 + 0x61) == '\x02' && (-1 < *(int *)(iVar3 + 0x14))) ||
        (*(int *)(param_1 + 0xdc) == 0)))) {
LAB_00000e68:
      iVar6 = *(int *)(param_1 + 0x48);
      sub_DllGift_00000220();
      sub_DllGift_00000228();
      sub_DllGift_00000220();
      iVar3 = sub_DllGift_00000230();
      if (iVar3 != 0) {
        sub_DllGift_00000220();
        sub_DllGift_00000238();
      }
      if (*(char *)(iVar6 + 0x11) == '\0') {
        switch(*(undefined1 *)(iVar6 + 0x10)) {
        case 0:
          sub_DllGift_000059F0(iVar6,0);
          *(undefined1 *)(iVar6 + 0x10) = 1;
          break;
        case 1:
          sub_DllGift_000059F0(iVar6,0);
          break;
        case 2:
        case 4:
          sub_DllGift_000059F0(iVar6,1);
          break;
        case 3:
          sub_DllGift_000059F0(iVar6,2);
        }
      }
    }
    else {
      iVar3 = sub_DllGift_00000218();
      if ((iVar3 == 0) &&
         (((piVar4 = *(int **)(param_1 + 0x48), *(char *)((int)piVar4 + 0x11) == '\0' ||
           (piVar4[5] < 0)) || ((char)piVar4[0x110] != '\0')))) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x18))(piVar4);
          *(undefined4 *)(param_1 + 0x48) = 0;
        }
      }
      else if (*(int *)(param_1 + 0x48) != 0) goto LAB_00000e68;
    }
  }
  uVar5 = sub_DllGift_00007058(*(undefined4 *)(param_1 + 0x44));
  *(undefined4 *)(param_1 + 0xd0) = uVar5;
  iVar3 = data_00001384;
  bVar1 = *(byte *)(param_1 + 0x61);
  *(undefined4 *)(param_1 + 0x148) = param_2;
  piVar4 = (int *)(iVar3 + (uint)bVar1 * 8);
  piVar10 = (int *)(param_1 + (piVar4[1] >> 1));
  if ((piVar4[1] & 1U) == 0) {
    pcVar9 = (code *)*piVar4;
  }
  else {
    pcVar9 = *(code **)(*piVar10 + *piVar4);
  }
  uVar7 = (*pcVar9)(piVar10);
  *(char *)(param_1 + 0x61) = (char)uVar7;
  if (((uVar7 & 0xff) == (uint)bVar1 || (uVar7 & 0xff) == 0x18) &&
     (*(char *)(param_1 + 0x598) == '\0')) goto LAB_00001170;
  *(undefined1 *)(param_1 + 0x598) = 0;
  iVar3 = *(int *)(param_1 + 0x44);
  if (*(int *)(iVar3 + 0x8c) != 0) {
    sub_DllGift_00000240();
    _ZdlPv();
    *(undefined4 *)(iVar3 + 0x8c) = 0;
  }
  sub_DllGift_00000248(*(undefined4 *)(iVar3 + 0x5c));
  sub_DllGift_00000250(*(undefined4 *)(iVar3 + 0x5c));
  if (*(int *)(iVar3 + 0xec) != 0) {
    sub_DllGift_000001A8(*(int *)(iVar3 + 0xec),1);
  }
  sub_DllGift_00000258(iVar3,1);
  *(undefined1 *)(iVar3 + 0x224) = 1;
  if (*(char *)(param_1 + 0x61) == '\n' || *(char *)(param_1 + 0x61) == '\f') {
    *(undefined1 *)(*(int *)(param_1 + 0x44) + 0x224) = 0;
  }
  iVar3 = data_00001388;
  uVar7 = (uint)*(byte *)(param_1 + 0x61);
  if (uVar7 == 0x15 || uVar7 == 9) {
    sub_DllGift_00007894(*(undefined4 *)(param_1 + 0x44),*(undefined1 *)(param_1 + 0xcb));
    goto LAB_00001170;
  }
  if (uVar7 == 0x16) {
    if (*(char *)(param_1 + 0xd8) == '\a') {
      sub_DllGift_00005658(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0xd4),1,1,1);
    }
    else if (*(char *)(param_1 + 0xd8) == '\x05') {
      sub_DllGift_00005658(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0xd4),1,1,0);
    }
    else {
      sub_DllGift_00005658(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0xd4),1,0,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x44) + 0x224) = 0;
    sub_DllGift_000001A8(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0xec),0);
    goto LAB_00001170;
  }
  if (*(char *)(param_1 + 0xf4) == '\0') {
    if (*(char *)(param_1 + 0x19b) == '\0') {
      sub_DllGift_000060E0(*(undefined4 *)(param_1 + 0x44),(int)*(char *)(data_00001388 + uVar7));
      uVar7 = (uint)*(byte *)(param_1 + 0x61);
      cVar2 = *(char *)(iVar3 + uVar7);
      goto joined_r0x00001140;
    }
    *(undefined1 *)(param_1 + 0x19b) = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x44);
    sub_DllGift_00000260(*(undefined4 *)(iVar6 + 0x5c),1,8,0);
    sub_DllGift_00000260(*(undefined4 *)(iVar6 + 0x5c),0,0xac);
    *(undefined1 *)(param_1 + 0xf4) = 0;
    uVar7 = (uint)*(byte *)(param_1 + 0x61);
    cVar2 = *(char *)(iVar3 + uVar7);
joined_r0x00001140:
    if (cVar2 == '\a') {
      sub_DllGift_000053E4
                (*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + uVar7 * 4 + 100));
    }
  }
  sub_DllGift_000052B0
            (*(undefined4 *)(param_1 + 0x44),
             (int)*(char *)(data_0000138C + (uint)*(byte *)(param_1 + 0x61)),
             *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0x61) * 4 + 100));
LAB_00001170:
  if (*(char *)(param_1 + 0x60) != '\0') {
    *(undefined4 *)(param_1 + 0x50) = 3;
  }
  *(undefined1 *)(param_1 + 200) = 0;
  *(undefined1 *)(param_1 + 0xf5) = 0;
  return 0;
      }
      break;
  case 3:
      {
    iVar3 = *(int *)(param_1 + 0x48);
    bVar12 = false;
    if (iVar3 != 0) {
      bVar12 = true;
      sub_DllGift_00000220();
      sub_DllGift_00000228();
      sub_DllGift_00000220();
      iVar6 = sub_DllGift_00000230();
      if (iVar6 != 0) {
        sub_DllGift_00000220();
        sub_DllGift_00000238();
      }
      if (*(char *)(iVar3 + 0x11) == '\0') {
        switch(*(undefined1 *)(iVar3 + 0x10)) {
        case 0:
          sub_DllGift_000059F0(iVar3,0);
          *(undefined1 *)(iVar3 + 0x10) = 1;
          break;
        case 1:
          sub_DllGift_000059F0(iVar3,0);
          break;
        case 2:
        case 4:
          sub_DllGift_000059F0(iVar3,1);
          break;
        case 3:
          sub_DllGift_000059F0(iVar3,2);
        }
      }
      if ((*(int *)(param_1 + 0xdc) != 0) && (iVar3 = sub_DllGift_00000218(), iVar3 == 0)) {
        if (*(int **)(param_1 + 0x48) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x48) + 0x18))(*(int **)(param_1 + 0x48));
          *(undefined4 *)(param_1 + 0x48) = 0;
        }
        bVar12 = false;
      }
    }
    iVar3 = *(int *)(param_1 + 0x44);
    bVar11 = false;
    if (iVar3 != 0) {
      bVar11 = true;
      sub_DllGift_00000268(*(undefined4 *)(iVar3 + 0x5c));
      uVar7 = sub_DllGift_00000248(*(undefined4 *)(iVar3 + 0x5c));
      if (*(int *)(iVar3 + 0x88) != 0) {
        sub_DllGift_00000270();
        uVar8 = sub_DllGift_00000278(*(undefined4 *)(iVar3 + 0x88));
        uVar7 = uVar7 & (uVar8 ^ 1);
      }
      if (*(int *)(iVar3 + 0xa4) != 0) {
        if (*(char *)(iVar3 + 0xa8) != '\0') {
          sub_DllGift_00000280
                    (*(int *)(iVar3 + 0xa4),*(undefined4 *)(*(int *)(iVar3 + 0x9c) + 0x38));
          *(undefined1 *)(iVar3 + 0xa8) = 0;
          goto LAB_0000134c;
        }
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        if (*(int **)(param_1 + 0x44) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x44) + 0x18))(*(int **)(param_1 + 0x44));
          *(undefined4 *)(param_1 + 0x44) = 0;
        }
        bVar11 = false;
      }
    }
LAB_0000134c:
    if (bVar12 || bVar11) {
      return 0;
    }
    iVar3 = sub_DllGift_000001F0();
    if (iVar3 == 0) {
      return 0;
    }
    cVar2 = *(char *)(param_1 + 0x58);
    *(char *)(param_1 + 0x55) = cVar2;
    if (cVar2 != '\x01') {
      *(char *)(param_1 + 0x54) = cVar2;
      *(undefined4 *)(param_1 + 0x50) = 0;
      return 0;
    }
    return 1;
      }
      break;
  default:
      {
      return 0;
      }
      break;
  }
}

