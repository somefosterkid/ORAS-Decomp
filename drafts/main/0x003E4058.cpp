//! 0x003E4058 sub_main_003E4058
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" int sub_main_001235A8(u32 size, void* heap);
extern "C" short * sub_main_00151D10(...);
extern "C" undefined8 sub_main_00200DC4(void);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_00367554(int);
extern "C" undefined1 sub_main_003B6024(...);
extern "C" int sub_main_003E0F68(u8 *, int);
extern "C" undefined8 sub_main_0042CBD4(int, undefined1 *, int, int);
extern "C" undefined1 *sub_main_0042D2D4(void);
extern "C" int sub_main_00438D64(...);
extern "C" void sub_main_0043E100(...);
extern "C" int sub_main_0043EF50(void);
extern "C" int sub_main_00440310(int, int, int);
extern "C" undefined4 sub_main_004421F8(...);
extern "C" int sub_main_00464B20(int, int);
extern "C" int sub_main_0046507C(int);
extern "C" int sub_main_00465294(void);
extern "C" undefined8 sub_main_004E724C(...);
extern "C" undefined4 sub_main_004E76B8(void);
extern "C" int sub_main_004E78B4(...);
extern "C" undefined8 sub_main_004EAAF0(int);
extern ulonglong data_003E445C;
extern "C" void sub_main_003E4058(u8 *param_1,u8 *param_2)
{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *xo_r1;
  undefined1 *xo_r1_00;
  undefined1 *puVar6;
  undefined1 *xo_r1_01;
  undefined1 *xo_r1_02;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  bool bVar12;
  float is_s0;
  float fVar13;
  float fVar14;
  float fVar15;
  ulonglong uVar16;
  float fVar17;
  undefined8 uVar18;
  char *pcStack_6d8;
  short *psStack_6d4;
  undefined1 auStack_6d0 [368];
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined1 uStack_544;
  undefined2 uStack_543;
  undefined1 uStack_541;
  float fStack_540;
  byte bStack_53c;
  char cStack_53b;
  undefined1 uStack_539;
  undefined1 uStack_538;
  undefined1 auStack_530 [1112];
  undefined1 auStack_d8 [36];
  undefined1 uStack_b4;
  char cStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  short asStack_80 [2];
  int iStack_7c; u8 *iStack_7c_p;
  undefined1 *apuStack_78 [3];
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  char acStack_58 [4];
  undefined4 *puStack_54;
  undefined1 auStack_50 [40];
  
  if (((*(int *)(param_1 + 0x134) == 0) || (*(char *)(*(int *)(param_1 + 0x134) + 0x105) == '\0'))
     || (iVar2 = sub_main_00438D64(), iVar2 == 0)) {
    return;
  }
  asStack_80[0] = 0;
  puStack_54 = (undefined4 *)(param_1 + 0xa1c);
  uVar16 = (ulonglong)data_003E445C;
  iStack_7c_p = param_1 + 0xa28;
  puVar6 = auStack_d8;
LAB_003e3d64:
  do {
    uVar3 = sub_main_00438D64(*(undefined4 *)(param_1 + 0x134),puVar6);
    pcStack_6d8 = acStack_58;
    psStack_6d4 = asStack_80;
    uVar18 = sub_main_0042CBD4(uVar3,apuStack_78,auStack_6d0,0x650);
    if ((int)uVar18 == 0) {
      return;
    }
    if (asStack_80[0] != 0x650) goto LAB_003e419c;
    if (acStack_58[0] == '\x06') break;
    if (acStack_58[0] != '\a') {
      if (acStack_58[0] == '\b') {
        sub_main_00438D64(*(undefined4 *)(param_1 + 0x134));
        puVar5 = (undefined1 *)sub_main_0042D2D4();
        puVar6 = apuStack_78[0];
        if (puVar5 != apuStack_78[0]) {
          *(undefined4 *)(param_1 + 0xa28) = uStack_8c;
          *(undefined4 *)(param_1 + 0xa30) = uStack_88;
          *(undefined4 *)(param_1 + 0xa34) = uStack_84;
          uVar3 = sub_main_00151D10(*(undefined4 *)(param_2 + 0x38),iStack_7c_p);
          iVar2 = **(int **)(param_2 + 0x1c);
          uVar18 = sub_main_00200DC4();
          puVar6 = (undefined1 *)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) {
            uVar18 = sub_main_004EAAF0(iVar2 + 0x129a0);
            puVar6 = (undefined1 *)((ulonglong)uVar18 >> 0x20);
            if (((int)uVar18 == 0) && (cStack_90 != '\0')) {
              uVar18 = sub_main_004E724C(uVar3);
              puVar6 = (undefined1 *)((ulonglong)uVar18 >> 0x20);
              if ((int)uVar18 != 0) {
                xo_r1_01_64 = sub_main_00300CDC(*(undefined4 *)(param_1 + 0xa1c),auStack_6d0,0x640);
                puVar6 = (u32)(xo_r1_01_64 >> 32);
              }
            }
          }
        }
      }
      else if (acStack_58[0] == '\t') {
        sub_main_00438D64(*(undefined4 *)(param_1 + 0x134));
        puVar5 = (undefined1 *)sub_main_0042D2D4();
        puVar6 = apuStack_78[0];
        if (puVar5 != apuStack_78[0]) {
          *(undefined1 *)(param_1 + 0xa20) = 1;
          psStack_6d4 = (short *)sub_main_00151D10(*(undefined4 *)(param_2 + 0x38),iStack_7c_p);
          iVar2 = **(int **)(param_2 + 0x1c);
          uVar18 = sub_main_00200DC4();
          puVar6 = (undefined1 *)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) {
            uVar18 = sub_main_004EAAF0(iVar2 + 0x129a0);
            puVar6 = (undefined1 *)((ulonglong)uVar18 >> 0x20);
            if (((int)uVar18 == 0) && (cStack_90 != '\0')) {
              uVar18 = sub_main_004E724C(psStack_6d4);
              puVar6 = (undefined1 *)((ulonglong)uVar18 >> 0x20);
              if ((int)uVar18 != 0) {
                sub_main_00300CDC(*(int *)(param_1 + 0xa1c) + 0x640,auStack_6d0,0x640);
                pcStack_6d8 = (char *)0x0;
                sub_main_004421F8(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x1a4),*puStack_54,
                                  0xc80,iStack_7c_p);
                *(undefined1 *)(param_1 + 0xa38) = 1;
                puVar6 = xo_r1_02;
                goto LAB_003e3d64;
              }
            }
          }
          *(undefined1 *)(param_1 + 0xa38) = 0;
        }
      }
      else {
        puVar6 = (undefined1 *)((ulonglong)uVar18 >> 0x20);
        if (acStack_58[0] == '\n') {
          xo_r1_64 = sub_main_003B6024(*(undefined4 *)(param_1 + (int)apuStack_78[0] * 4 + 0x48),auStack_6d0);
          puVar6 = (u32)(xo_r1_64 >> 32);
        }
      }
      goto LAB_003e3d64;
    }
    sub_main_003B6024(*(undefined4 *)(param_1 + (int)apuStack_78[0] * 4 + 0x38),auStack_6d0);
    puVar6 = apuStack_78[0] + param_1;
    puVar6[0xa18] = uStack_b4;
  } while( true );
  iVar8 = param_1 + ((uint)apuStack_78[0] & 0xff) * 4;
  iVar2 = *(int *)(iVar8 + 0xa3c);
  if (iVar2 == 0) {
    iVar4 = sub_main_001235A8(0x180,*(undefined4 *)(param_1 + 0x1c));
    iVar2 = 0;
    if (iVar4 != 0) {
      iVar2 = sub_main_00465294();
    }
    *(int *)(iVar8 + 0xa3c) = iVar2;
  }
  sub_main_00464B20(iVar2,auStack_6d0);
  sub_main_0046507C(*(undefined4 *)(iVar8 + 0xa3c));
  iVar4 = param_1 + (int)apuStack_78[0] * 0x238;
  iVar8 = param_1 + (int)apuStack_78[0] * 0x18;
  *(undefined1 *)(iVar4 + 0x2c4) = uStack_544;
  iVar2 = (int)apuStack_78[0] * 3 + param_1;
  *(undefined4 *)(iVar4 + 0x2c0) = uStack_548;
  *(undefined1 *)(iVar4 + 0x2cf) = uStack_539;
  *(undefined1 *)(iVar4 + 0x2d0) = uStack_538;
  *(undefined4 *)(iVar8 + 0xa50) = uStack_560;
  *(undefined4 *)(iVar8 + 0xa54) = uStack_55c;
  *(undefined4 *)(iVar8 + 0xa58) = uStack_558;
  *(undefined4 *)(iVar8 + 0xa5c) = uStack_554;
  *(undefined4 *)(iVar8 + 0xa60) = uStack_550;
  *(undefined4 *)(iVar8 + 0xa64) = uStack_54c;
  *(undefined2 *)(iVar2 + 0xab0) = uStack_543;
  *(undefined1 *)(iVar2 + 0xab2) = uStack_541;
  sub_main_00438D64(*(undefined4 *)(param_1 + 0x134));
  puVar6 = (undefined1 *)sub_main_0042D2D4();
  if (puVar6 == apuStack_78[0]) goto LAB_003e3d64;
  if ((*(char *)(param_1 + 0x20) == '\0') &&
     (sub_main_004E78B4(&pcStack_6d8,*(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x194)),
     ((int)pcStack_6d8 << 8) >> 0x18 == 1)) {
    uVar9 = (uint)bStack_53c;
    fVar17 = fStack_540;
    sub_main_00367554(*(undefined4 *)(param_1 + 0x124));
    fVar15 = (float)uVar16;
    fVar13 = is_s0;
    if (is_s0 < fVar15) {
      fVar13 = -is_s0;
    }
    fVar14 = fVar17;
    if (fVar17 < fVar15) {
      fVar14 = -fVar17;
    }
    if ((fVar13 != fVar14) || (is_s0 == fVar17)) {
      if (is_s0 == fVar15 || fVar17 == fVar15) {
        *(undefined1 *)(*(int *)(param_1 + 0x124) + 0xc2) = 0;
        sub_main_0043E100(*(undefined4 *)(param_1 + 0x124));
      }
      else {
        sub_main_0043E100(*(undefined4 *)(param_1 + 0x124));
        *(char *)(*(int *)(param_1 + 0x124) + 0xc2) =
             (char)(*(byte *)(*(int *)(param_1 + 0x124) + 0xc2) + uVar9 >> 1);
      }
    }
  }
  piVar10 = (int *)0x0;
  uStack_6c = (uint)(cStack_53b != '\0');
  iVar2 = *(int *)(param_2 + 0x1c);
  if (*(char *)(param_1 + 0x20) == '\0') {
    piVar10 = *(int **)(iVar2 + 0x194);
LAB_003e3ffc:
    if (piVar10 != (int *)0x0) goto LAB_003e4014;
  }
  else if (*(char *)(param_1 + 0x20) == '\x01') {
    piVar10 = *(int **)(iVar2 + 0x198);
    goto LAB_003e3ffc;
  }
  sub_main_0011F074(0, 0, 0);
LAB_003e4014:
  *(undefined1 *)(param_1 + 0xabd) = 0;
  iVar2 = sub_main_003E0F68(param_1,iVar2);
  if (iVar2 == 1) {
    (**(code **)*piVar10)(auStack_50,piVar10);
    iVar2 = (**(code **)(*piVar10 + 0x1c))(piVar10);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0xabd) = 0;
    }
    else {
      uVar9 = sub_main_004E724C(*(undefined4 *)(param_1 + 0x124));
      if ((uVar9 & uStack_6c) != 0) {
        *(undefined1 *)(param_1 + 0xabd) = 1;
      }
    }
  }
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  bVar12 = cStack_53b != '\0';
  *(undefined1 *)(param_1 + 0xabc) = 0;
  iVar2 = sub_main_003E0F68(param_1,uVar3);
  if ((iVar2 == 1) &&
     (bVar1 = sub_main_004E724C(*(undefined4 *)(param_1 + 0x124)), (bVar1 & bVar12) != 0)) {
    *(undefined1 *)(param_1 + 0xabc) = 1;
  }
  uVar7 = 0x98;
  sub_main_00300CDC(param_1 + (int)apuStack_78[0] * 0x238 + 0x2d8,auStack_530);
  iVar2 = param_1 + (int)apuStack_78[0] * 0x238;
  uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x24) + 0x24);
  uStack_68 = *(undefined4 *)(iVar2 + 0x31c);
  is_s0 = *(float *)(iVar2 + 800);
  uStack_5c = *(undefined4 *)(iVar2 + 0x324);
  uVar11 = 0;
  uStack_64 = uVar7;
  fStack_60 = is_s0;
  iVar8 = sub_main_00151D10(*(undefined4 *)(param_2 + 0x38),&uStack_68);
  if (iVar8 != 0) {
    uVar11 = sub_main_004E76B8();
  }
  iVar2 = sub_main_00440310(uVar3,iVar2 + 0x2d8,uVar11);
  if (iVar2 == 0) {
LAB_003e419c:
    puVar6 = (undefined1 *)0x0;
  }
  else {
    puVar6 = (undefined1 *)0x0;
    do {
      if (*(int *)(param_1 + (int)puVar6 * 4 + 0x128) == 0) {
        *(int *)(param_1 + (int)puVar6 * 4 + 0x128) = iVar2;
        xo_r1_00_64 = sub_main_0043EF50();
        puVar6 = (u32)(xo_r1_00_64 >> 32);
        break;
      }
      puVar6 = puVar6 + 1;
    } while ((int)puVar6 < 3);
  }
  goto LAB_003e3d64;
}

