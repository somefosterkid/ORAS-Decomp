//@flags: fpreg
//! DllGameSync:0x000006E8 sub_DllGameSync_000006E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllGameSync_000001A8(...);
extern "C" int sub_DllGameSync_000001B0(...);
extern "C" int sub_DllGameSync_000001B8(...);
extern "C" int sub_DllGameSync_000001C0(...);
extern "C" int sub_DllGameSync_000001C8(...);
extern "C" int sub_DllGameSync_000001D0(...);
extern "C" int sub_DllGameSync_000001D8(...);
extern "C" int sub_DllGameSync_000001E0(...);
extern "C" int sub_DllGameSync_000001E8(...);
extern "C" int sub_DllGameSync_000001F0(...);
extern "C" int sub_DllGameSync_000001F8(...);
extern "C" int sub_DllGameSync_00000200(...);
extern "C" int sub_DllGameSync_00000208(...);
extern "C" int sub_DllGameSync_00000210(...);
extern "C" uint sub_DllGameSync_00000218(...);
extern "C" int sub_DllGameSync_00000220(...);
extern "C" uint sub_DllGameSync_00000228(...);
extern "C" void sub_DllGameSync_00002104(...);
extern "C" undefined4 sub_DllGameSync_000022A0(...);
extern "C" void sub_DllGameSync_00002334(...);
extern "C" undefined4 sub_DllGameSync_00003894(...);
extern u8 data_00000B08[];
extern u8 data_00000B0C[];
extern u8 data_00000B10[];
extern u8 data_00000B14[];
extern uint * data_00000B18;
extern "C" undefined1 sub_DllGameSync_000006E8(u8 *param_1)
{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  u8 *uStack_30;
  u8 *uStack_2c;
  u8 *uStack_28;
  u8 *uStack_24;
  
  iVar5 = *(int *)(param_1 + 0x48);
  switch (iVar5) {
  case 0:
      {
  iVar5 = sub_DllGameSync_000001A8(*(undefined4 *)(param_1 + 0x114));
  if (iVar5 != 0) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x58) = 0;
  if (*(char *)(param_1 + 0x4c) == '\0') {
    iVar5 = sub_DllGameSync_000001B0(0xa8,*(undefined4 *)(param_1 + 0x2c));
    uVar7 = 0;
    if (iVar5 != 0) {
      uVar7 = sub_DllGameSync_00003894(iVar5,param_1 + 0x28);
    }
    *(undefined4 *)(param_1 + 0x40) = uVar7;
    sub_DllGameSync_000001B8(uVar7,param_1 + 0x20);
    if (*(char *)(param_1 + 0x59) == '\x01') {
      uVar7 = *(undefined4 *)(param_1 + 0x40);
      uVar13 = 1;
    }
    else {
      if (*(char *)(param_1 + 0x59) == '\x15') {
        sub_DllGameSync_00002104
                  (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0xc4),1,0);
        goto LAB_00000794;
      }
      uVar7 = *(undefined4 *)(param_1 + 0x40);
      uVar13 = 0;
    }
    sub_DllGameSync_00002334(uVar7,uVar13);
  }
LAB_00000794:
  sub_DllGameSync_000022A0(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x48) = 1;
  return 0;
      }
      break;
  case 1:
      {
      if (*(char *)(param_1 + 0x59) == '\x01') {
        sub_DllGameSync_000022A0(*(undefined4 *)(param_1 + 0x40));
        sub_DllGameSync_00002334(*(undefined4 *)(param_1 + 0x40),1);
      }
      iVar5 = *(int *)(param_1 + 0x40);
      if (*(int *)(iVar5 + 0x80) == 0) {
        return 0;
      }
      iVar6 = sub_DllGameSync_000001C0();
      if (iVar6 != 0) {
        return 0;
      }
      sub_DllGameSync_000001C8(*(undefined4 *)(iVar5 + 0x80));
      iVar5 = sub_DllGameSync_000001D0();
      if (iVar5 == 0) {
        return 0;
      }
      uStack_30 = data_00000B08;
      uStack_2c = data_00000B08;
      uStack_28 = data_00000B08;
      uStack_24 = data_00000B0C;
      sub_DllGameSync_000001D8(2,&uStack_30);
      sub_DllGameSync_000001E0(2,8);
      *(undefined4 *)(param_1 + 0x48) = 2;
      return 0;
      }
      break;
  case 2:
      {
      uVar7 = sub_DllGameSync_000022A0(*(undefined4 *)(param_1 + 0x40));
      *(undefined4 *)(param_1 + 0xc0) = uVar7;
      sub_DllGameSync_000001E8();
      iVar5 = sub_DllGameSync_000001F0();
      if ((iVar5 != 0) && (*(char *)(param_1 + 0x59) == *(char *)(param_1 + 0xe0))) {
        sub_DllGameSync_000001E8();
        sub_DllGameSync_000001F8();
        *(undefined4 *)(param_1 + 0x48) = 3;
        return 0;
      }
      bVar1 = *(byte *)(param_1 + 0x59);
      piVar8 = (int *)(data_00000B10 + (uint)bVar1 * 8);
      piVar12 = (int *)(param_1 + (piVar8[1] >> 1));
      if ((piVar8[1] & 1U) == 0) {
        pcVar10 = (code *)*piVar8;
      }
      else {
        pcVar10 = *(code **)(*piVar12 + *piVar8);
      }
      uVar11 = (*pcVar10)(piVar12);
      *(char *)(param_1 + 0x59) = (char)uVar11;
      if ((uVar11 & 0xff) != (uint)bVar1 && (uVar11 & 0xff) != 0x17) {
        iVar5 = *(int *)(param_1 + 0x40);
        if (*(int *)(iVar5 + 0x84) != 0) {
          sub_DllGameSync_00000200();
          _ZdlPv();
          *(undefined4 *)(iVar5 + 0x84) = 0;
        }
        sub_DllGameSync_00000208(iVar5,1);
        uVar11 = (uint)*(byte *)(param_1 + 0x59);
        if (uVar11 == 0x14) {
          iVar5 = *(int *)(param_1 + 0x40);
          uVar2 = *(undefined1 *)(param_1 + 0xbf);
          if (*(int *)(iVar5 + 0x84) == 0) {
            uVar13 = 1;
            uVar7 = 0;
            switch(uVar2) {
            case 0:
              uVar13 = 0;
              uVar7 = 2;
              break;
            case 1:
              uVar13 = 0;
              uVar7 = 6;
              break;
            case 3:
            case 4:
            case 5:
            case 10:
              uVar13 = 0;
            }
            sub_DllGameSync_00002104(iVar5,uVar7,1,uVar13);
            *(undefined1 *)(iVar5 + 0x90) = uVar2;
            *(undefined1 *)(iVar5 + 0x89) = 1;
            *(undefined1 *)(iVar5 + 0x88) = 1;
            sub_DllGameSync_00000208(iVar5,0);
          }
        }
        else if (uVar11 == 0x15) {
          sub_DllGameSync_00002104
                    (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0xc4),1,0);
        }
        else if (*(char *)(param_1 + 0xd8) == '\0') {
          sub_DllGameSync_00002334
                    (*(undefined4 *)(param_1 + 0x40),(int)*(char *)(data_00000B14 + uVar11));
        }
        else {
          *(undefined1 *)(param_1 + 0xd8) = 0;
        }
      }
      if (*(char *)(param_1 + 0x58) != '\0') {
        *(undefined4 *)(param_1 + 0x48) = 3;
      }
      *(undefined1 *)(param_1 + 0xbc) = 0;
      *(undefined1 *)(param_1 + 0xd9) = 0;
      return 0;
      }
      break;
  case 3:
      {
    iVar5 = *(int *)(param_1 + 0x40);
    if (iVar5 != 0) {
      sub_DllGameSync_00000210(*(undefined4 *)(iVar5 + 0x5c));
      puVar4 = data_00000B18;
      uVar11 = *data_00000B18;
      *data_00000B18 = uVar11 + 1;
      if (uVar11 < 5) {
        return 0;
      }
      *puVar4 = 0;
      uVar11 = sub_DllGameSync_00000218(*(undefined4 *)(iVar5 + 0x5c));
      if (*(int *)(iVar5 + 0x80) != 0) {
        sub_DllGameSync_00000220();
        uVar9 = sub_DllGameSync_00000228(*(undefined4 *)(iVar5 + 0x80));
        uVar11 = uVar11 & (uVar9 ^ 1);
      }
      if (uVar11 == 0) {
        return 0;
      }
      if (*(int **)(param_1 + 0x40) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x40) + 0x18))(*(int **)(param_1 + 0x40));
        *(undefined4 *)(param_1 + 0x40) = 0;
      }
    }
    iVar5 = sub_DllGameSync_000001D0();
    if (iVar5 == 0) {
      return 0;
    }
    cVar3 = *(char *)(param_1 + 0x50);
    *(char *)(param_1 + 0x4d) = cVar3;
    if (cVar3 != '\x01') {
      *(char *)(param_1 + 0x4c) = cVar3;
      *(undefined4 *)(param_1 + 0x48) = 0;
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

