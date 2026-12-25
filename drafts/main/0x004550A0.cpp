//@flags: fpregO2
//! 0x004550A0 sub_main_004550A0
#include "types.h"
struct Unk_PostmanPokeObj;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" int *sub_main_0011CA2C(int, int *, int, int);
extern "C" int sub_main_001235A8(...);
extern "C" undefined4 sub_main_00128E4C(...);
extern "C" int sub_main_0012BB4C(int, int, int);
extern "C" int * sub_main_0012BCA4(...);
extern "C" bool sub_main_0012FE04(int *, int);
extern "C" undefined4 sub_main_0012FE30(...);
extern "C" void sub_main_00139DA4(...);
extern "C" char *sub_main_0013FA78(int, int *, int);
extern "C" void sub_main_003B4A78(int *, int);
extern "C" int sub_main_003B5754(int *, int);
extern "C" undefined8 sub_main_003B5764(...);
extern "C" void sub_main_003B662C(int *);
extern "C" ulonglong sub_main_003B6754(int *, int *);
extern "C" int * sub_main_00453D2C(...);
extern "C" void sub_main_00454F90(int *, char *, int, uint *, int *);
extern "C" int sub_main_004D347C(int *, int);
extern "C" void sub_main_004550A0(int *param_1,int *param_2,int *param_3)
{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 xo_r1;
  undefined4 uVar11;
  ulonglong xo_r1_00_64;
  undefined4 xo_r1_01;
  undefined4 xo_r1_02;
  undefined4 xo_r1_03;
  undefined4 xo_r1_04;
  undefined4 xo_r1_05;
  undefined4 xo_r1_06;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  
  piVar5 = param_2;
  if (param_1 != (int *)0x0) {
    piVar5 = ((int *)0x3B6U);
  }
  if (param_1 == (int *)0x0 || piVar5 <= param_1) {
    param_1 = (int *)0x1;
  }
  pcVar3 = (char *)sub_main_0013FA78(0x18,param_3,1);
  if (pcVar3 != (char *)0x0) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    pcVar3[8] = '\0';
    pcVar3[9] = '\0';
    pcVar3[10] = '\0';
    pcVar3[0xb] = '\0';
    pcVar3[0xc] = '\0';
    pcVar3[0xd] = '\0';
    pcVar3[0xe] = '\0';
    pcVar3[0xf] = '\0';
    pcVar3[0x10] = '\0';
    pcVar3[0x11] = '\0';
    pcVar3[0x12] = '\0';
    pcVar3[0x13] = '\0';
    pcVar3[0x14] = '\0';
    pcVar3[0x15] = '\0';
    pcVar3[0x16] = '\0';
    pcVar3[0x17] = '\0';
  }
  puVar4 = (uint *)sub_main_0013FA78(0x14,param_3,1);
  if (puVar4 != (uint *)0x0) {
    *puVar4 = 0xffffffff;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
  }
  piVar5 = (int *)(**(code **)(*param_3 + 0x34))(param_3);
  iVar6 = (**(code **)(*piVar5 + 0x1c))(piVar5);
  uVar7 = (**(code **)(*param_3 + 0x34))(param_3);
  iVar6 = sub_main_0012BB4C(uVar7,0x6c,-iVar6);
  piVar8 = (int *)(**(code **)(*param_3 + 0x34))(param_3);
  piVar5 = piVar8;
  if (param_1 != (int *)0x0) {
    piVar5 = ((int *)0x3B6U);
  }
  piVar14 = param_1;
  if (param_1 == (int *)0x0 || piVar5 <= param_1) {
    piVar14 = (int *)0x1;
  }
  uVar7 = (**(code **)(*piVar8 + 0x34))(piVar8);
  iVar9 = sub_main_001235A8(0x78,uVar7);
  if ((iVar9 != 0) && (piVar5 = (int *)sub_main_0011CA2C(iVar9,piVar8,0x24,1), piVar5 != (int *)0x0)
     ) {
    sub_main_00128E4C(piVar5,piVar14,pcVar3);
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  piVar5 = (int *)(**(code **)(*param_3 + 0x34))(param_3);
  uVar2 = *(ushort *)(pcVar3 + 2);
  *puVar4 = (uint)uVar2;
  uVar7 = (**(code **)(*piVar5 + 0x34))(piVar5);
  iVar9 = sub_main_001235A8(0x78,uVar7);
  if ((iVar9 != 0) && (piVar5 = (int *)sub_main_0011CA2C(iVar9,piVar5,0x25,1), piVar5 != (int *)0x0)
     ) {
    sub_main_00128E4C(piVar5,(uint)uVar2,puVar4 + 1);
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  piVar8 = (int *)(**(code **)(*param_3 + 0x34))(param_3);
  piVar5 = piVar8;
  if (param_1 != (int *)0x0) {
    piVar5 = ((int *)0x3B6U);
  }
  if (param_1 == (int *)0x0 || piVar5 <= param_1) {
    param_1 = (int *)0x1;
  }
  iVar9 = sub_main_001235A8(0x78,piVar8);
  if ((iVar9 != 0) && (piVar5 = (int *)sub_main_0011CA2C(iVar9,piVar8,0x26,1), piVar5 != (int *)0x0)
     ) {
    sub_main_00128E4C(piVar5,param_1,iVar6);
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  sub_main_003B662C(param_2);
  cVar1 = *pcVar3;
  uVar7 = xo_r1;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      uVar12 = 0;
      if (pcVar3[7] != '\0') {
        do {
          uVar7 = (**(code **)(*param_3 + 0x34))(param_3);
          puVar10 = (undefined1 *)(iVar6 + uVar12 * 0x10);
          piVar5 = (int *)sub_main_00453D2C(*(undefined2 *)(puVar10 + 4),
                                            *(ushort *)(puVar10 + 6) & 0xff,
                                            *(ushort *)(puVar10 + 2) & 0xff,*puVar10,puVar10[1],
                                            pcVar3,puVar4,uVar7);
          uVar13 = 0;
          do {
            sub_main_003B5764(piVar5,uVar13 & 0xff,*(undefined2 *)(puVar10 + uVar13 * 2 + 8));
            uVar13 = uVar13 + 1;
          } while (uVar13 < 4);
          uVar7 = sub_main_0012FE30(piVar5);
          iVar9 = sub_main_004D347C(piVar5,0xda);
          if (iVar9 == 0) {
            uVar11 = 0xff;
          }
          else {
            uVar11 = 0;
          }
          sub_main_003B4A78(piVar5,uVar11);
          sub_main_0012FE04(piVar5,uVar7);
          sub_main_003B6754(param_2,piVar5);
          uVar7 = xo_r1_02;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))(piVar5);
            uVar7 = xo_r1_03;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < (byte)pcVar3[7]);
      }
      goto code_r0x002ff8c0;
    }
    if (cVar1 == '\x02') {
      uVar12 = 0;
      if (pcVar3[7] != '\0') {
        do {
          uVar7 = (**(code **)(*param_3 + 0x34))(param_3);
          puVar10 = (undefined1 *)(iVar6 + uVar12 * 10);
          piVar5 = (int *)sub_main_00453D2C(*(undefined2 *)(puVar10 + 4),
                                            *(ushort *)(puVar10 + 6) & 0xff,
                                            *(ushort *)(puVar10 + 2) & 0xff,*puVar10,puVar10[1],
                                            pcVar3,puVar4,uVar7);
          sub_main_003B5754(piVar5,*(undefined2 *)(puVar10 + 8));
          uVar7 = sub_main_0012FE30(piVar5);
          iVar9 = sub_main_004D347C(piVar5,0xda);
          if (iVar9 == 0) {
            uVar11 = 0xff;
          }
          else {
            uVar11 = 0;
          }
          sub_main_003B4A78(piVar5,uVar11);
          sub_main_0012FE04(piVar5,uVar7);
          sub_main_003B6754(param_2,piVar5);
          uVar7 = xo_r1_04;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))(piVar5);
            uVar7 = xo_r1_05;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < (byte)pcVar3[7]);
      }
      goto code_r0x002ff8c0;
    }
    if (cVar1 == '\x03') {
      sub_main_00454F90(param_2,pcVar3,iVar6,puVar4,param_3);
      uVar7 = xo_r1_06;
      goto code_r0x002ff8c0;
    }
    uVar7 = 0;
  }
  uVar12 = 0;
  if (pcVar3[7] != '\0') {
    do {
      uVar7 = (**(code **)(*param_3 + 0x34))(param_3);
      puVar10 = (undefined1 *)(iVar6 + uVar12 * 8);
      piVar5 = (int *)sub_main_00453D2C(*(undefined2 *)(puVar10 + 4),*(ushort *)(puVar10 + 6) & 0xff
                                        ,*(ushort *)(puVar10 + 2) & 0xff,*puVar10,puVar10[1],pcVar3,
                                        puVar4,uVar7);
      uVar7 = sub_main_0012FE30();
      iVar9 = sub_main_004D347C(piVar5,0xda);
      if (iVar9 == 0) {
        uVar11 = 0xff;
      }
      else {
        uVar11 = 0;
      }
      sub_main_003B4A78(piVar5,uVar11);
      sub_main_0012FE04(piVar5,uVar7);
      xo_r1_00_64 = sub_main_003B6754(param_2,piVar5);
      uVar7 = (u32)(xo_r1_00_64 >> 32);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        uVar7 = xo_r1_01;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < (byte)pcVar3[7]);
  }
code_r0x002ff8c0:
  sub_main_00139DA4(iVar6,uVar7);
  _ZdlPv(puVar4);
  if (pcVar3 == (char *)0x0) {
    return;
  }
  piVar5 = (int *)sub_main_0012BCA4(*(undefined4 *)(pcVar3 + -0x20));
  iVar6 = (**(code **)(*piVar5 + 0x20))(piVar5);
  if (iVar6 == *(int *)(pcVar3 + -0x20)) {
    (**(code **)(*piVar5 + 0x4c))(piVar5);
                    /* WARNING: Could not recover jumptable at 0x002ff958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar5 + 0x5c))(piVar5,(int)pcVar3 - (uint)*(ushort *)(pcVar3 + -0x1c));
    return;
  }
  piVar5 = (int *)sub_main_0012BCA4();
  (**(code **)(*piVar5 + 0x5c))(piVar5,(int)pcVar3 - (uint)*(ushort *)(pcVar3 + -0x1c));
                    /* WARNING: Could not recover jumptable at 0x002ff92c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar5 + 0x4c))(piVar5);
  return;
}

