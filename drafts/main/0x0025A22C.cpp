//! 0x0025A22C sub_main_0025A22C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00149540(...);
extern "C" undefined4 sub_main_00161080(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 * sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" int sub_main_0018BF44(...);
extern "C" int sub_main_002054D8(undefined4 *param_1,undefined4 param_2);
extern "C" undefined4 * sub_main_00205618(undefined4 *param_1);
extern "C" void sub_main_002068E8(...);
extern "C" void sub_main_00206948(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" int sub_main_002A3CB8(...);
extern "C" undefined4 sub_main_002A3D28(...);
extern "C" void sub_main_002A3F98(...);
extern "C" undefined4 sub_main_004AABF4(...);
extern "C" int sub_main_004AAF10(...);
extern "C" int sub_main_004AB3E0(...);
extern int data_0025A550;
extern undefined4 data_0025A554;
extern u8 data_0025A558[];
extern int data_0025A55C;
extern u32 data_0025A560[];
extern "C" void sub_main_0025A22C(u8 *param_1)
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8; undefined4 *uVar8_p;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *puStack_8c;
  undefined4 auStack_84 [21];
  char cStack_30;
  char cStack_2f;
  char cStack_2e;
  char cStack_2d;
  undefined1 auStack_2c [8];
  
  iVar2 = sub_main_0017F058();
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x1f0));
  if (iVar2 == 0) {
    sub_main_0029F5F8(param_1);
    return;
  }
  iVar3 = sub_main_0018BF44();
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xa0);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    iVar3 = sub_main_0018BF44();
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0xa0);
    }
    if (*(char *)(iVar4 + 0x10c) != '\0') {
      sub_main_00149540(&cStack_30,auStack_2c);
      bVar12 = (cStack_2e != '\0' || cStack_2d != '\0') || (cStack_30 != '\0' || cStack_2f != '\0');
      cVar1 = '\0';
      if (bVar12) {
        cVar1 = *(char *)(param_1 + 0x198);
      }
      if (bVar12 && cVar1 != '\0') {
        iVar3 = sub_main_0018BF44();
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0xa0);
        }
        piVar9 = *(int **)(iVar4 + 0x114);
        if (piVar9 < *(int **)(iVar4 + 4)) {
          do {
            iVar3 = sub_main_004AB3E0(*piVar9);
            if (iVar3 != 0) {
              sub_main_002054D8(&uStack_98,*(undefined4 *)(*piVar9 + 4));
              uVar5 = sub_main_004AABF4();
              piVar10 = *(int **)(param_1 + 0x124);
              iVar3 = *(int *)(param_1 + 0x130);
              if (!(piVar10 == (int *)0x0)) {
                *(int *)(param_1 + 0x124) = *piVar10;
              }
              else {
                piVar10 = *(int **)(param_1 + 0x128);
                if (piVar10 == *(int **)(param_1 + 300)) {
                  if (*(int *)(param_1 + 0x120) == 0) {
                    uVar11 = 0x20;
                  }
                  else {
                    uVar6 = *(uint *)(*(int *)(param_1 + 0x120) + 4);
                    uVar11 = uVar6 + (uVar6 >> 1) + (uVar6 >> 3);
                    if (uVar11 < uVar6 + 0x20) {
                      uVar11 = uVar6 + 0x20;
                    }
                  }
                  puVar7 = (undefined4 *)sub_main_00184910(0xc);
                  uVar8_p = sub_main_00184910(uVar11 * 0x28);
                  ((undefined4 * *)puVar7)[2] = uVar8_p;
                  *puVar7 = *(undefined4 *)(param_1 + 0x120);
                  puVar7[1] = uVar11;
                  *(undefined4 **)(param_1 + 0x120) = puVar7;
                  piVar10 = (int *)puVar7[2];
                  *(int **)(param_1 + 0x128) = piVar10;
                  *(int **)(param_1 + 300) = piVar10 + uVar11 * 10;
                }
                *(int **)(param_1 + 0x128) = piVar10 + 10;
              }
              if (piVar10 + 2 != (int *)0x0) {
                sub_main_00206948(piVar10 + 2,uVar5);
              }
              *piVar10 = iVar3;
              piVar10[1] = *(int *)(iVar3 + 4);
              **(int * * *)(iVar3 + 4) = piVar10;
              *(int **)(iVar3 + 4) = piVar10;
              *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + 1;
              sub_main_00205618(&uStack_98);
            }
            piVar9 = piVar9 + 1;
          } while (piVar9 < *(int **)(iVar4 + 4));
        }
        if (*(int *)(param_1 + 0x134) != 0) {
          sub_main_002A3D28(param_1 + 0x1ac,1);
          iVar4 = sub_main_004AAF10(param_1 + 0x138);
          if ((iVar4 != 0) &&
             (iVar4 = sub_main_002A3CB8(param_1 + 0x1ac,param_1 + 0x138,0), iVar4 != 0)) {
LAB_0025a2dc:
            cVar1 = *(char *)(param_1 + 0x198);
            if (cVar1 == '\x03' || cVar1 == '\x01') {
              uStack_94 = *data_0025A560;
              uStack_90 = data_0025A560[1];
            }
            else {
              if (cVar1 != '\x02') {
                return;
              }
              uStack_94 = *(undefined4 *)(data_0025A558 + 0x298);
              uStack_90 = *(undefined4 *)(data_0025A558 + 0x29c);
            }
            uStack_98 = data_0025A554;
            puStack_8c = &data_0025A55C;
            sub_main_00178FC0(param_1,&uStack_98);
            return;
          }
          uVar11 = 0;
          do {
            uVar5 = sub_main_00161080();
            sub_main_002068E8(param_1 + 0x138,uVar5);
            iVar4 = sub_main_002A3CB8(param_1 + 0x1ac,param_1 + 0x138,0);
            if (iVar4 != 0) goto LAB_0025a2dc;
            uVar11 = uVar11 + 1;
          } while (uVar11 < 5);
          sub_main_002A3F98(param_1 + 0x1ac);
        }
      }
    }
  }
  auStack_84[0] = data_0025A550;
  puVar7 = (undefined4 *)sub_main_00173464(&uStack_90,auStack_84);
  uStack_94 = 0;
  uStack_98 = puVar7[2];
  sub_main_00178584(iVar2,3,*puVar7,puVar7[1]);
  sub_main_0029F5F8(param_1);
  return;
}

