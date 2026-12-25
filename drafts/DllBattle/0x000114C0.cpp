//! DllBattle:0x000114C0 sub_DllBattle_000114C0
#include "types.h"
extern "C" u8 data_DllBattle_000010A8[];

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattle_000004B8(...);
extern "C" int sub_DllBattle_000004C0(int, int);
extern "C" int sub_DllBattle_000004C8(...);
extern "C" int sub_DllBattle_000010A8(...);
extern "C" undefined1 sub_DllBattle_00027F5C(...);
extern "C" int sub_DllBattle_0002E604(...);
extern "C" undefined1 sub_DllBattle_00074AFC(...);
extern "C" int sub_DllBattle_00074DA8(...);
extern "C" void sub_DllBattle_00075018(...);
extern "C" int sub_DllBattle_000750D8(...);
extern "C" int sub_DllBattle_00075150(...);
extern "C" void sub_DllBattle_000752C8(...);
extern "C" uint sub_DllBattle_00078FBC(int param_1,int param_2);
extern int data_000010AD;
extern int data_000010AE;
extern int data_00004398;
extern undefined4 data_00011BA0;
extern "C" undefined4 sub_DllBattle_000114C0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,uint param_4)
{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  bool bVar13;
  undefined1 *puStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];
  
  uVar10 = 6;
  switch(*param_2) {
  case 0:
    sub_DllBattle_000752C8(param_1,3,0, 0);
    *param_2 = 1;
    break;
  case 1:
    iVar5 = sub_DllBattle_00075150(param_1);
    if (iVar5 == 0) {
      return 0;
    }
    sub_DllBattle_000750D8(param_1);
    iVar5 = param_1[4];
    if (*(char *)(*(int *)(iVar5 + 0x10) + 0x4b) == '\x01') {
      iVar5 = *(int *)(iVar5 + (uint)*(byte *)(iVar5 + 0x815) * 4 + 0x828);
      if (*(char *)(iVar5 + 0x91) == '\x02') {
code_r0x0001156c:
        uVar3 = (*(byte *)(iVar5 + 0x9f) & 0x10) >> 4;
      }
      else {
        if (*(short *)(iVar5 + 0xb6) == 0) goto code_r0x00011588;
code_r0x00011554:
        uVar3 = sub_DllBattle_00078FBC(*(undefined4 *)(iVar5 + 200),0);
      }
      if (uVar3 != 0) {
        uVar10 = *(undefined4 *)(((u8 *)"") + 0xe8);
        uVar7 = *(undefined4 *)(((u8 *)"") + 0xec);
        goto code_r0x00011af0;
      }
    }
    else if (*(short *)(0x80EU + iVar5) != 0) {
      iVar5 = *(int *)(iVar5 + (uint)*(byte *)(iVar5 + 0x815) * 4 + 0x828);
      if (*(char *)(iVar5 + 0x91) == '\x02') goto code_r0x0001156c;
      if (*(short *)(iVar5 + 0xb6) != 0) goto code_r0x00011554;
    }
code_r0x00011588:
    iVar5 = param_1[4];
    uVar10 = 2;
    if ((*(char *)(*(int *)(iVar5 + 0x10) + 0x4b) == '\x01') &&
       ((*(byte *)(*(int *)(iVar5 + (uint)*(byte *)(iVar5 + 0x815) * 4 + 0x828) + 0x9f) & 0x20) != 0
       )) {
      *(undefined1 *)(iVar5 + 0x812) = 2;
      uVar10 = *(undefined4 *)(((u8 *)"") + 0xe4);
      *param_1 = *(undefined4 *)(((u8 *)"") + 0xe0);
      param_1[1] = uVar10;
      param_1[2] = 0;
      return 0;
    }
    sub_DllBattle_00075018(param_1);
    iVar5 = sub_DllBattle_00074DA8(param_1,1,1,&puStack_38);
    if (iVar5 == 0) {
      *param_2 = 3;
      return 0;
    }
    sub_DllBattle_000752C8(param_1,10,iVar5,puStack_38);
code_r0x0001190c:
    *param_2 = uVar10;
    break;
  case 2:
    iVar5 = sub_DllBattle_00075150(param_1);
    if (iVar5 != 0) {
      sub_DllBattle_000750D8(param_1);
      *param_2 = 3;
    }
    break;
  case 3:
    iVar8 = param_1[4];
    iVar5 = *(int *)(*(int *)(iVar8 + 0x10) + 0xb8);
    if (iVar5 != 0) {
      puStack_38 = auStack_2c;
      iVar5 = sub_DllBattle_000004B8(iVar5,data_00011BA0,auStack_30,auStack_34);
      uVar10 = data_00011BA0;
      if ((iVar5 != 0) && (iVar5 = *(int *)(iVar8 + 0x7e8), *(uint *)(iVar5 + 0x80) < 0xF423FU)
         ) {
        puVar11 = (undefined1 *)(iVar5 + *(int *)(iVar5 + 0x84) * 0x10);
        *puVar11 = auStack_34[0];
        sub_DllBattle_000004C0(*(undefined4 *)(puVar11 + 4),uVar10);
        puVar11[8] = auStack_30[0];
        puVar11[9] = auStack_2c[0];
        iVar8 = *(int *)(iVar5 + 0x80) + 1;
        *(int *)(iVar5 + 0x80) = iVar8;
        *(int *)(puVar11 + 0xc) = iVar8;
        uVar3 = *(int *)(iVar5 + 0x84) + 1;
        *(uint *)(iVar5 + 0x84) = uVar3;
        if (7 < uVar3) {
          *(undefined4 *)(iVar5 + 0x84) = 0;
        }
        iVar5 = *(int *)(puVar11 + 0xc);
        if (iVar5 != 0) {
          iVar9 = param_1[0x13];
          puVar4 = *(undefined4 **)(iVar9 + 0xc);
          *puVar4 = 0;
          puVar4[1] = 0;
          iVar8 = sub_DllBattle_0002E604(&data_00004398 + iVar9,iVar9);
          bVar13 = **(int **)(iVar9 + 0xc) != 0;
          if (bVar13) {
            puVar4 = (undefined4 *)param_1[0x626];
            sub_DllBattle_000752C8(param_1,8,puVar4 + 2,*puVar4);
          }
          if ((iVar8 != 1) && (iVar8 = param_1[4], *(int *)(*(int *)(iVar8 + 0x10) + 0xb8) != 0)) {
            uVar2 = 0;
            uVar3 = 0;
            do {
              if (*(int *)(*(int *)(iVar8 + 0x7e8) + uVar3 * 0x10 + 0xc) == iVar5) {
                uVar2 = *(undefined1 *)(*(int *)(iVar8 + 0x7e8) + uVar3 * 0x10);
                break;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < 8);
            sub_DllBattle_000004C8(*(undefined4 *)(*(int *)(iVar8 + 0x10) + 0xb8),uVar2);
          }
          if (bVar13) {
            uVar10 = 4;
            goto code_r0x0001184c;
          }
        }
      }
    }
    uVar10 = 5;
    goto code_r0x0001184c;
  case 4:
    iVar5 = sub_DllBattle_00075150(param_1);
    if (iVar5 == 0) {
      return 0;
    }
    sub_DllBattle_000750D8(param_1);
    uVar10 = 5;
    goto code_r0x0001184c;
  case 5:
    iVar5 = param_1[0x13];
    data_DllBattle_000010A8[iVar5] = (u8)0x0;
    (&data_000010AD)[iVar5] = 0;
    sub_DllBattle_000750D8(param_1);
    *param_2 = 6;
  case 6:
    uVar2 = sub_DllBattle_00027F5C(param_1[0x13],param_1 + 0x2d);
    *(undefined1 *)(param_1 + 0x14) = uVar2;
    puVar4 = (undefined4 *)param_1[0x626];
    sub_DllBattle_000752C8(param_1,8,puVar4 + 2,*puVar4);
    uVar10 = 7;
code_r0x0001184c:
    *param_2 = uVar10;
    break;
  case 7:
    iVar5 = sub_DllBattle_00075150(param_1);
    if (iVar5 == 0) {
      return 0;
    }
    sub_DllBattle_000750D8(param_1);
    pbVar12 = (byte *)((int)param_1 + 0x18a6);
    switch(*(undefined1 *)(param_1 + 0x14)) {
    case 0:
      uVar10 = *(undefined4 *)(((u8 *)"") + 0xdc);
      *param_1 = *(undefined4 *)(((u8 *)"") + 0xd8);
      param_1[1] = uVar10;
      param_1[2] = 0;
      break;
    case 1:
      if (*pbVar12 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
      }
      uVar10 = *(undefined4 *)(((u8 *)"") + 0x104);
      *param_1 = *(undefined4 *)(((u8 *)"") + 0x100);
      param_1[1] = uVar10;
      param_1[2] = 0;
      break;
    case 2:
      if (((**(char **)(param_1[4] + 0x10) == '\0') &&
          (cVar6 = (*(char **)(param_1[4] + 0x10))[1], cVar6 == '\0' || cVar6 == '\x04')) &&
         (uVar3 = 0, *pbVar12 != 0)) {
        do {
          iVar5 = param_1[4];
          bVar1 = (((int *)""))[(int)param_1 + uVar3];
          if (9 < bVar1) {
            sub_DllBattle_000003A8(0, 0, 0);
          }
          if (*(char *)(iVar5 + (uint)bVar1 + 0x7ec) == '\0') {
            uVar10 = *(undefined4 *)(((u8 *)"") + 0xf4);
            *param_1 = *(undefined4 *)(((u8 *)"") + 0xf0);
            param_1[1] = uVar10;
            param_1[2] = 0;
            return 0;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *pbVar12);
      }
      uVar10 = *(undefined4 *)(((u8 *)"") + 0xfc);
      *param_1 = *(undefined4 *)(((u8 *)"") + 0xf8);
      param_1[1] = uVar10;
      param_1[2] = 0;
      break;
    case 3:
      goto code_r0x0001190c;
    case 4:
      uVar2 = sub_DllBattle_00074AFC(&data_00004398 + param_1[0x13]);
      if (*(char *)(param_1[4] + 0x812) == '\a') {
        *(undefined1 *)(param_1[4] + 0x812) = uVar2;
      }
      uVar10 = *(undefined4 *)(((u8 *)"") + 0xe0);
      uVar7 = *(undefined4 *)(((u8 *)"") + 0xe4);
code_r0x00011af0:
      *param_1 = uVar10;
      param_1[1] = uVar7;
      param_1[2] = 0;
      break;
    case 6:
      iVar5 = param_1[4];
      uVar3 = (uint)(byte)(&data_000010AE)[param_1[0x13]];
      if (*(char *)(*(int *)(iVar5 + 0x10) + 0x11d) == '\x06') {
        if (9 < uVar3) {
          sub_DllBattle_000003A8(0, 0, 0);
        }
        bVar1 = *(byte *)(iVar5 + uVar3 + 0x7ec);
        if (bVar1 == 4) {
          cVar6 = '\0';
        }
        else {
          bVar13 = uVar3 != 0;
          if (bVar13) {
            param_4 = (uint)bVar1;
          }
          cVar6 = '\0';
          while (bVar13) {
            uVar3 = uVar3 - 1 & 0xff;
            if (*(byte *)(iVar5 + uVar3 + 0x7ec) == param_4) {
              cVar6 = cVar6 + '\x01';
            }
            bVar13 = uVar3 != 0;
          }
        }
        *(char *)(*(int *)(iVar5 + 0x10) + 0x11d) = cVar6;
      }
      uVar10 = *(undefined4 *)(((u8 *)"") + 0xe4);
      *param_1 = *(undefined4 *)(((u8 *)"") + 0xe0);
      param_1[1] = uVar10;
      param_1[2] = 0;
      return 0;
    default:
      sub_DllBattle_000003A8(0, 0, 0);
    case 5:
      uVar10 = *(undefined4 *)(((u8 *)"") + 0x10c);
      *param_1 = *(undefined4 *)(((u8 *)"") + 0x108);
      param_1[1] = uVar10;
      param_1[2] = 0;
    }
  }
  return 0;
}

