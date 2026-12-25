//@flags: fpreg
//! DllEshop:0x000005F8 sub_DllEshop_000005F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllEshop_00003018[];
extern u8 data_DllEshop_00003030[];
extern "C" int _ZdlPv(...);
extern "C" int sub_DllEshop_00000190(int, int, int, int, int);
extern "C" int sub_DllEshop_00000198(int, u8 *);
extern "C" int sub_DllEshop_000001A0(void);
extern "C" int sub_DllEshop_000001A8(int, int);
extern "C" int sub_DllEshop_000001B0(void);
extern "C" int sub_DllEshop_000001B8(void);
extern "C" int sub_DllEshop_000001C0(int, int);
extern "C" int sub_DllEshop_000001C8(int);
extern "C" uint sub_DllEshop_000001D0(int);
extern "C" int sub_DllEshop_000001D8(void);
extern "C" uint sub_DllEshop_000001E0(int);
extern "C" void sub_DllEshop_000015B0(int, int, int, int, int);
extern "C" void sub_DllEshop_000016E8(int, int);
extern "C" void sub_DllEshop_00001788(int, int);
extern "C" undefined4 sub_DllEshop_00001D54(void);
extern "C" undefined4 sub_DllEshop_0000227C(int, u8 *);
extern "C" undefined1 sub_DllEshop_000005F8(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  u8 *param_1_c = param_1;
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  int *piVar10;
  
  iVar3 = *(int *)(param_1_c + 0x48);
  switch (iVar3) {
  case 0:
      {
    *(undefined1 *)(param_1_c + 0x58) = 0;
    if (*(char *)(param_1_c + 0x4c) == '\0') {
      iVar3 = sub_DllEshop_00000190(0x1f8,*(undefined4 *)(param_1_c + 0x2c),param_3,param_4,param_4);
      uVar5 = 0;
      if (iVar3 != 0) {
        uVar5 = sub_DllEshop_0000227C(iVar3,param_1_c + 0x28);
      }
      *(undefined4 *)(param_1_c + 0x40) = uVar5;
      sub_DllEshop_00000198(uVar5,param_1_c + 0x20);
    }
    uVar5 = 1;
      }
      break;
  case 1:
      {
    iVar3 = *(int *)(param_1_c + 0x40);
    if (*(int *)(iVar3 + 0x84) == 0) {
      return 0;
    }
    iVar4 = sub_DllEshop_000001A0();
    if (iVar4 != 0) {
      return 0;
    }
    sub_DllEshop_000001A8(*(undefined4 *)(iVar3 + 0x84), 0);
    sub_DllEshop_00001788(iVar3, 0);
    iVar3 = sub_DllEshop_000001B0();
    if (iVar3 == 0) {
      return 0;
    }
    uVar5 = 2;
      }
      break;
  case 2:
      {
        if (*(int *)(param_1_c + 0x40) != 0) {
          uVar5 = sub_DllEshop_00001D54();
          *(undefined4 *)(param_1_c + 0xc0) = uVar5;
          bVar1 = *(byte *)(param_1_c + 0x59);
          iVar3 = (uint)bVar1 * 8;
          piVar6 = (int *)(iVar3 + data_DllEshop_00003030);
          uVar7 = *(uint *)(iVar3 + (data_DllEshop_00003030 + 0x4));
          piVar10 = (int *)(param_1_c + ((int)uVar7 >> 1));
          if ((uVar7 & 1) == 0) {
            pcVar9 = (code *)*piVar6;
          }
          else {
            pcVar9 = *(code **)(*piVar10 + *piVar6);
          }
          uVar7 = (*pcVar9)(piVar10);
          *(char *)(param_1_c + 0x59) = (char)uVar7;
          if ((uVar7 & 0xff) != (uint)bVar1 && (uVar7 & 0xff) != 0x16) {
            iVar3 = *(int *)(param_1_c + 0x40);
            if (*(int *)(iVar3 + 0x88) != 0) {
              sub_DllEshop_000001B8();
              _ZdlPv();
              *(undefined4 *)(iVar3 + 0x88) = 0;
            }
            sub_DllEshop_000001C0(iVar3,1);
            uVar7 = (uint)*(byte *)(param_1_c + 0x59);
            if (uVar7 == 0x13) {
              sub_DllEshop_000016E8(*(undefined4 *)(param_1_c + 0x40),*(undefined1 *)(param_1_c + 0xbb))
              ;
            }
            else if (uVar7 == 0x14) {
              sub_DllEshop_000015B0
                        (*(undefined4 *)(param_1_c + 0x40),*(undefined4 *)(param_1_c + 0xc4),1,0,0);
            }
            else if (*(char *)(param_1_c + 0xe4) == '\0') {
              sub_DllEshop_00001788(*(undefined4 *)(param_1_c + 0x40),(int)*(char *)(uVar7 + data_DllEshop_00003018));
            }
            else {
              *(undefined1 *)(param_1_c + 0xe4) = 0;
            }
          }
          if (*(char *)(param_1_c + 0x58) != '\0') {
            *(undefined4 *)(param_1_c + 0x48) = 3;
          }
          *(undefined1 *)(param_1_c + 0xb8) = 0;
          *(undefined1 *)(param_1_c + 0xe5) = 0;
          return 0;
        }
        *(undefined4 *)(param_1_c + 0x48) = 3;
        return 0;
      }
      break;
  case 3:
      {
      iVar3 = *(int *)(param_1_c + 0x40);
      if (iVar3 != 0) {
        sub_DllEshop_000001C8(*(undefined4 *)(iVar3 + 0x5c));
        uVar7 = sub_DllEshop_000001D0(*(undefined4 *)(iVar3 + 0x5c));
        if (*(int *)(iVar3 + 0x84) != 0) {
          sub_DllEshop_000001D8();
          uVar8 = sub_DllEshop_000001E0(*(undefined4 *)(iVar3 + 0x84));
          uVar7 = uVar7 & (uVar8 ^ 1);
        }
        if (uVar7 == 0) {
          return 0;
        }
        if (*(int **)(param_1_c + 0x40) != (int *)0x0) {
          (**(code **)(**(int **)(param_1_c + 0x40) + 0x18))(*(int **)(param_1_c + 0x40));
          *(undefined4 *)(param_1_c + 0x40) = 0;
        }
      }
      iVar3 = sub_DllEshop_000001B0();
      if (iVar3 == 0) {
        return 0;
      }
      cVar2 = *(char *)(param_1_c + 0x50);
      *(char *)(param_1_c + 0x4d) = cVar2;
      if (cVar2 != '\x01') {
        *(char *)(param_1_c + 0x4c) = cVar2;
        *(undefined4 *)(param_1_c + 0x48) = 0;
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
  *(undefined4 *)(param_1_c + 0x48) = uVar5;
  return 0;
}

