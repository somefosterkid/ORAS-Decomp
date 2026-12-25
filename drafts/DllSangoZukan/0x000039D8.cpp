#include <math.h>
//! DllSangoZukan:0x000039D8 sub_DllSangoZukan_000039D8
#include "types.h"
struct Unk_DllBattle_Obj8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SCARRY4(s32 a, s32 b) { s32 r = (s32)((u32)a + (u32)b); return ((a ^ r) & (b ^ r)) < 0; }
extern "C" int sub_DllSangoZukan_000001C0(...);
extern "C" int sub_DllSangoZukan_000002A0(int, float * *);
extern "C" void sub_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);
extern "C" void sub_DllSangoZukan_000003E0(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" int sub_DllSangoZukan_00000438(int *, float * *);
extern "C" int sub_DllSangoZukan_00000440(...);
extern "C" int sub_DllSangoZukan_00000448(...);
extern "C" int sub_DllSangoZukan_00000450(void);
extern "C" int sub_DllSangoZukan_00000458(...);
extern "C" void sub_DllSangoZukan_00000460(u32 a, u16 b, u8 c, u32 d, u32 e);
extern "C" undefined8 sub_DllSangoZukan_00000468(...);
extern "C" void sub_DllSangoZukan_000043A4(u8 *);
extern "C" undefined4 sub_DllSangoZukan_000190B8(undefined4 param_1, undefined4 *, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5);
extern "C" float * sub_DllSangoZukan_00019188(int param_1,undefined4 *param_2);
extern "C" float * sub_DllSangoZukan_00019410(int param_1, undefined2 *);
extern "C" uint sub_DllSangoZukan_00019598(u8 *, uint param_2, undefined4 *param_3);
extern "C" void sub_DllSangoZukan_0002A808(int param_1,float *param_2,undefined4 param_3);
extern "C" void sub_DllSangoZukan_000039D8(u8 *param_1)
{
  char cVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float pfVar6;
  unsigned int uVar7;
  u8 *iVar8;
  uint *puVar9;
  u8 *iVar10;
  int *piVar11;
  float pfVar12;
  int *piVar13;
  float *pfVar14;
  float *pfVar15;
  undefined1 *puVar16;
  float pfVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  float *apfStack_a8 [5];
  float fStack_94;
  undefined2 uStack_90;
  byte bStack_8e;
  byte bStack_8d;
  float pfStack_8c;
  float pfStack_88;
  float pfStack_84;
  float pfStack_80;
  float pfStack_7c;
  float *uStack_78; float *uStack_78_p;
  float pfStack_74;
  undefined4 uStack_70; Unk_DllBattle_Obj8 *uStack_70_p;
  float pfStack_6c;
  int iStack_68; u8 *iStack_68_p;
  undefined4 uStack_60;
  byte bStack_5c;
  undefined1 uStack_5b;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  float fStack_48;
  undefined1 auStack_40 [4];
  float fStack_3c;
  
  piVar11 = (int *)(param_1 + 0x395c);
  iStack_68_p = param_1 + 0x3900;
  puVar16 = (undefined1 *)(param_1 + 0x3974);
  puVar9 = (uint *)(param_1 + 0x397c);
  pfVar6 = 0.000000000e+00f;
  fVar19 = 6.000000000e+00f;
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar7 = 0x3F800000U;
    if (*(short *)(*(int *)(param_1 + 0x10) + 0x66) < 1) {
      sub_DllSangoZukan_000002B0(0, 0, 0);
    }
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    *(undefined4 *)(param_1 + 0x40) = 3;
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined2 *)(param_1 + 0x48) = 0;
    iVar4 = 0;
    if (0 < *(short *)(*(int *)(param_1 + 0x10) + 0x66)) {
      do {
        if ((*(ushort *)(*(int *)(param_1 + 0x10) + iVar4 * 4 + 0x6a) & 0x200) != 0) {
          *(undefined4 *)(param_1 + *(short *)(param_1 + 0x48) * 4 + 0x4a) =
               *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar4 * 4 + 0x68);
          *(short *)(param_1 + 0x48) = *(short *)(param_1 + 0x48) + 1;
        }
        iVar4 = (int)(short)((short)iVar4 + 1);
      } while (iVar4 < *(short *)(*(int *)(param_1 + 0x10) + 0x66));
    }
    sub_DllSangoZukan_000043A4(param_1);
    *piVar11 = -1;
    iVar4 = 0x3966U;
    iVar8 = 0x3966U + 2;
    *(undefined1 *)(0x3966U + param_1) = 0;
    *(undefined4 *)(iVar8 + param_1) = 0;
    *(undefined4 *)(iVar4 + 6 + param_1) = 0;
    *(float *)(param_1 + 0x3970) = fVar19;
    *puVar16 = 0;
    *(float **)(param_1 + 0x3978) = pfVar6;
    *puVar9 = 0;
    *(undefined4 *)(param_1 + 0x3980) = *(undefined4 *)(param_1 + 0x3954);
    if (*(short *)((u8 *)iStack_68_p + 100) != 0) {
      apfStack_a8[0] = pfVar6;
      uVar5 = sub_DllSangoZukan_00019598(param_1,(int)*(short *)((u8 *)iStack_68_p + 100),apfStack_a8);
      bVar18 = uVar5 == 0xffffffff;
      uVar2 = uVar5 + 1;
      if (!bVar18) {
        uVar2 = uVar5;
      }
      if ((!bVar18 && uVar5 != 0) && (int)uVar2 < 0 == (bVar18 && SCARRY4(uVar5,1))) {
        *puVar9 = uVar5;
        *(float **)(param_1 + 0x3980) = apfStack_a8[0];
      }
    }
    pfStack_88 = 1.480000000e+02f;
    pfStack_84 = 8.900000000e+02f;
    pfStack_7c = 1.480000000e+02f;
    piVar13 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 0x40);
    pfStack_8c = pfVar6;
    pfStack_80 = pfVar6;
    uStack_78_p = pfVar6;
    pfStack_74 = pfVar6;
    uStack_70_p = uVar7;
    pfStack_6c = *(float *)&pfVar6;
    (**(code **)(*piVar13 + 0x3c))(piVar13,&pfStack_8c,&pfStack_80);
    sub_DllSangoZukan_00000438(piVar13,(float **)(&pfStack_74));
    sub_DllSangoZukan_00000440(piVar13);
    if (*(int *)(param_1 + 0x3984) != 0) {
      pfStack_8c = 3.000000000e+02f;
      pfStack_88 = pfVar6;
      pfStack_84 = *(float *)&pfVar6;
      sub_DllSangoZukan_000002A0(*(int *)(param_1 + 0x3984),(float **)(&pfStack_8c));
    }
  }
  sub_DllSangoZukan_00000448
            (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 0x40),auStack_50);
  if (*(int *)(param_1 + 0x3c) != 1) {
    return;
  }
  if (*piVar11 != -1) {
    *(undefined4 *)(param_1 + 0x3978) = *(undefined4 *)(param_1 + 0x3960);
    *puVar16 = 1;
    *piVar11 = -1;
    *(float **)(param_1 + 0x3960) = pfVar6;
  }
  fVar3 = -1.200000000e+04f;
  iVar4 = 0x463B8000U;
  cVar1 = *(char *)((u8 *)iStack_68_p + 0x74);
  if (cVar1 == '\0') {
    fVar19 = (5.000000000e-01f + (fStack_48 - 2.600000000e+02f) * 5.000000000e-01f * 1.204819302e-03f) * fVar19;
  }
  else {
    fVar20 = *(float *)(param_1 + 0x3970);
    if (*(float *)(param_1 + 0x3978) < *(float *)(param_1 + 0x3980)) {
      fVar19 = -3.000000000e+00f;
      if (fVar20 <= *(float *)&pfVar6) {
        fVar19 = fVar20 - 3.000000000e+00f;
        *(float *)(param_1 + 0x3970) = fVar19;
        if ((uint)fVar3 <= (uint)fVar19) {
          fVar19 = -1.200000000e+04f;
        }
      }
    }
    else {
      fVar19 = 3.000000000e+00f;
      if (*(float *)&pfVar6 <= fVar20) {
        fVar19 = fVar20 + 3.000000000e+00f;
        *(float *)(param_1 + 0x3970) = fVar19;
        if (iVar4 < (int)fVar19) {
          fVar19 = 1.200000000e+04f;
        }
      }
    }
  }
  *(float *)(param_1 + 0x3970) = fVar19;
  uVar21 = ((ulonglong)(fVar19) << 32 | (ulonglong)(u32)(pfVar6));
  if (*(char *)((u8 *)iStack_68_p + 0x66) != '\0') {
    *(float **)(param_1 + 0x3970) = pfVar6;
  }
  fVar19 = *(float *)(param_1 + 0x3980) + *(float *)(param_1 + 0x3970);
  iVar4 = *puVar9 + *(int *)(param_1 + 0x44);
  pfVar15 = (float *)(*puVar9 - *(int *)(param_1 + 0x40));
  *(float *)(param_1 + 0x3980) = fVar19;
  if (fVar19 <= *(float *)(param_1 + 0x3954)) {
    fVar19 = *(float *)(param_1 + 0x3954);
  }
  *(float *)(param_1 + 0x3980) = fVar19;
  if (*(float *)(param_1 + 0x3958) < fVar19) {
    fVar19 = *(float *)(param_1 + 0x3958);
  }
  *(float *)(param_1 + 0x3980) = fVar19;
  if (cVar1 == '\0') {
LAB_00003d54:
    *(float *)(param_1 + 0x3978) = fVar19;
  }
  else if (NAN(*(float *)(param_1 + 0x3970)) || NAN(*(float *)&pfVar6)) {
    if (fVar19 <= *(float *)(param_1 + 0x3978)) goto LAB_00003d4c;
  }
  else if (*(float *)(param_1 + 0x3978) <= fVar19) {
LAB_00003d4c:
    *puVar16 = 0;
    goto LAB_00003d54;
  }
  pfVar6 = (float *)0x0;
  if (*(float *)(param_1 + 0xbb4) < fVar19 + 2.000000000e+02f) {
    do {
      pfVar6 = (float *)((int)pfVar6 + 1);
      if ((int)*(short *)(param_1 + 0x48) <= (int)pfVar6) break;
    } while (*(float *)(param_1 + (int)pfVar6 * 4 + 0xbb4) < fVar19 + 2.000000000e+02f);
  }
  *puVar9 = (uint)pfVar6;
  if ((int)pfVar6 < 0) {
    pfVar6 = (float *)0x0;
  }
  else {
    if ((int)pfVar6 < (int)*(short *)(param_1 + 0x48)) goto LAB_00003e08;
    pfVar6 = (float *)((int)*(short *)(param_1 + 0x48) - 1);
  }
  *puVar9 = (uint)pfVar6;
LAB_00003e08:
  pfStack_80 = (float *)((int)pfVar6 - *(int *)(param_1 + 0x40));
  pfVar17 = ((int)pfVar6 + *(int *)(param_1 + 0x44));
  *(float *)&pfVar12 = pfVar17;
  if ((int)pfVar15 < (int)pfStack_80) {
    pfVar14 = pfVar15;
    do {
      bVar18 = pfVar14 == (float *)0x0;
      if (-1 < (int)pfVar14) {
        pfVar6 = (float *)(int)*(short *)(param_1 + 0x48);
        bVar18 = pfVar6 == pfVar14;
      }
      if (!bVar18 && (-1 < (int)pfVar14 && (int)pfVar14 <= (int)pfVar6)) {
        iVar8 = param_1 + (int)pfVar14 * 4;
        uStack_90 = *(undefined2 *)(iVar8 + 0x4a);
        bStack_8e = (byte)*(undefined2 *)(iVar8 + 0x4c) & 0x3f;
        bStack_8d = (byte)*(undefined2 *)(iVar8 + 0x4c) >> 6;
        pfStack_8c = (float *)(((u32)(((u32)((ulonglong)(pfStack_8c) >> 8) & 0xffffff)) << 8 | (u32)(u8)((char)((ushort)*(undefined2 *)(iVar8 + 0x4c) >> 8))) &
                              0xffffff01);
        *(u16 *)((u8 *)&pfStack_8c + 0) = (ushort)(byte)pfStack_8c;
        pfStack_88 = *(float **)(*(int *)(param_1 + 0x10) + 0xbf8);
        pfStack_84 = 0x0;
        sub_DllSangoZukan_00019410(*(undefined4 *)(param_1 + 0x20),&uStack_90);
      }
      pfVar14 = (float *)((int)pfVar14 + 1);
      pfVar6 = pfStack_80;
    } while ((int)pfVar14 < (int)pfStack_80);
  }
  while (pfVar12 = (float *)((int)pfVar12 + 1), pfVar14 = pfStack_80, (int)pfVar12 <= iVar4) {
    bVar18 = pfVar12 == (float *)0x0;
    if (-1 < (int)pfVar12) {
      pfVar6 = (float *)(int)*(short *)(param_1 + 0x48);
      bVar18 = pfVar6 == pfVar12;
    }
    if (!bVar18 && (-1 < (int)pfVar12 && (int)pfVar12 <= (int)pfVar6)) {
      iVar8 = param_1 + (int)pfVar12 * 4;
      uStack_90 = *(undefined2 *)(iVar8 + 0x4a);
      bStack_8e = (byte)*(undefined2 *)(iVar8 + 0x4c) & 0x3f;
      bStack_8d = (byte)*(undefined2 *)(iVar8 + 0x4c) >> 6;
      pfStack_8c._1_3_ = (undefined3)((uint)pfStack_8c >> 8);
      pfStack_8c = (float *)(((u32)(((u32)((ulonglong)(pfStack_8c) >> 8) & 0xffffff)) << 8 | (u32)(u8)((char)((ushort)*(undefined2 *)(iVar8 + 0x4c) >> 8))) &
                            0xffffff01);
      *(u16 *)((u8 *)&pfStack_8c + 0) = (ushort)(byte)pfStack_8c;
      pfStack_88 = *(float **)(*(int *)(param_1 + 0x10) + 0xbf8);
      pfStack_84 = 0x0;
      pfVar6 = (float *)sub_DllSangoZukan_00019410(*(undefined4 *)(param_1 + 0x20),&uStack_90);
    }
  }
  for (; (int)pfVar14 <= (int)pfVar17; pfVar14 = (float *)((int)pfVar14 + 1)) {
    bVar18 = pfVar14 == (float *)0x0;
    if (-1 < (int)pfVar14) {
      pfVar6 = (float *)(int)*(short *)(param_1 + 0x48);
      bVar18 = pfVar6 == pfVar14;
    }
    if (!bVar18 && (-1 < (int)pfVar14 && (int)pfVar14 <= (int)pfVar6)) {
      iVar8 = param_1 + (int)pfVar14 * 4;
      uStack_90 = *(undefined2 *)(iVar8 + 0x4a);
      bStack_8e = (byte)*(undefined2 *)(iVar8 + 0x4c) & 0x3f;
      bStack_8d = (byte)*(undefined2 *)(iVar8 + 0x4c) >> 6;
      pfStack_8c._1_3_ = (undefined3)((uint)pfStack_8c >> 8);
      pfStack_8c = (float *)(((u32)(((u32)((ulonglong)(pfStack_8c) >> 8) & 0xffffff)) << 8 | (u32)(u8)((char)((ushort)*(undefined2 *)(iVar8 + 0x4c) >> 8))) &
                            0xffffff01);
      *(u16 *)((u8 *)&pfStack_8c + 0) = (ushort)(byte)pfStack_8c;
      pfStack_88 = *(float **)(*(int *)(param_1 + 0x10) + 0xbf8);
      pfStack_84 = 0x0;
      pfVar6 = (float *)sub_DllSangoZukan_00019188(*(undefined4 *)(param_1 + 0x20),(undefined4 *)(&uStack_90));
    }
  }
  uVar23 = (ulonglong)0x41200000U;
  pfVar12 = pfStack_80;
  for (; pfStack_80 = pfVar12, (int)pfVar15 <= iVar4; pfVar15 = (float *)((int)pfVar15 + 1)) {
    bVar18 = pfVar15 == (float *)0x0;
    if (-1 < (int)pfVar15) {
      pfVar6 = (float *)(int)*(short *)(param_1 + 0x48);
      bVar18 = pfVar6 == pfVar15;
    }
    if (!bVar18 && (-1 < (int)pfVar15 && (int)pfVar15 <= (int)pfVar6)) {
      iVar10 = param_1 + (int)pfVar15 * 4;
      pfStack_8c = (float *)(*(float *)(iVar10 + 0xbb4) - *(float *)(param_1 + 0x3980));
      pfStack_88 = (float *)uVar21;
      uStack_78 = (float *)(((u32)((byte)*(undefined2 *)(iVar10 + 0x4c) >> 6) << 24 | (u32)((u32)(*(undefined3 *)(iVar10 + 0x4a)) & 0xFFFFFF)) & 0xff3fffff);
      pfStack_74._1_3_ = (undefined3)((uint)pfStack_74 >> 8);
      pfStack_74 = (float *)(((u32)(((u32)((ulonglong)(pfStack_74) >> 8) & 0xffffff)) << 8 | (u32)(u8)((char)((ushort)*(undefined2 *)(iVar10 + 0x4c) >> 8))) &
                            0xffffff01);
      *(u16 *)((u8 *)&pfStack_74 + 0) = (ushort)(byte)pfStack_74;
      uStack_70 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbf8);
      pfStack_6c = 0x0;
      pfStack_84 = *(float *)&pfStack_88;
      sub_DllSangoZukan_0002A808
                (*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c),auStack_40,&pfStack_8c);
      apfStack_a8[0] = (float *)&uStack_60;
      fStack_3c = fStack_3c + (float)uVar23;
      iVar8 = sub_DllSangoZukan_000190B8
                        (*(undefined4 *)(param_1 + 0x20),&uStack_78,&pfStack_8c,auStack_40);
      if (iVar8 != 0) {
        if (*(char *)((u8 *)iStack_68_p + 0x66) == '\0') {
          sub_DllSangoZukan_00000458(iVar8);
        }
        else {
          sub_DllSangoZukan_00000450();
        }
        if (((uint)0xC4728000U <
             (uint)(*(float *)(iVar10 + 0x2dec) - *(float *)(param_1 + 0x3980))) ||
           ((int)((int)0xC4728000U + 0x80000000U) <
            (int)(*(float *)(iVar10 + 0x2284) - *(float *)(param_1 + 0x3980)))) {
          sub_DllSangoZukan_000001C0(iVar8,0,1);
        }
        else {
          sub_DllSangoZukan_000001C0(iVar8,1);
        }
      }
      pfVar6 = (float *)(uint)*(byte *)((u8 *)iStack_68_p + 0x74);
      if (pfVar6 == (float *)0x0) {
        pfVar6 = (float *)(iVar10 + 0x1400);
        if ((*(float *)(iVar10 + 0x171c) < uStack_60) &&
           (*(float *)&pfStack_8c <= *(float *)(iVar10 + 0x171c))) {
          apfStack_a8[0] = (float *)0x0;
          sub_DllSangoZukan_00000460
                    (**(uint **)(param_1 + 0x1c) & 0xff,(uint)uStack_78 & 0xffff,((u8)((ulonglong)(uStack_78) >> 16)),0);
          piVar11 = *(int **)(param_1 + 0x1c);
          uVar24 = sub_DllSangoZukan_00000468(*piVar11 + 1,*(undefined4 *)(param_1 + 0x18));
          pfVar6 = (float *)uVar24;
          *piVar11 = (int)((ulonglong)uVar24 >> 0x20);
        }
      }
    }
    pfVar12 = pfStack_80;
  }
  if ((int)pfVar12 <= (int)pfVar17) {
    do {
      bVar18 = pfVar12 == (float *)0x0;
      if (-1 < (int)pfVar12) {
        pfVar6 = (float *)(int)*(short *)(param_1 + 0x48);
        bVar18 = pfVar6 == pfVar12;
      }
      if (!bVar18 && (-1 < (int)pfVar12 && (int)pfVar12 <= (int)pfVar6)) {
        iVar8 = param_1 + (int)pfVar12 * 4;
        pfStack_88 = (float *)(*(float *)(iVar8 + 0xbb4) - *(float *)(param_1 + 0x3980));
        pfStack_84 = uVar21;
        uStack_60 = (float)(((u32)((byte)*(undefined2 *)(iVar8 + 0x4c) >> 6) << 24 | (u32)((u32)(*(undefined3 *)(iVar8 + 0x4a)) & 0xFFFFFF)) & 0xff3fffff);
        bStack_5c = (byte)((ushort)*(undefined2 *)(iVar8 + 0x4c) >> 8) & 1;
        uStack_5b = 0;
        uStack_58 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbf8);
        uStack_54 = 0;
        *(float *)&pfStack_80 = pfStack_84;
        sub_DllSangoZukan_0002A808
                  (*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c),&uStack_70,&pfStack_88);
        pfStack_6c = (pfStack_6c + (float)uVar23);
        apfStack_a8[0] = &fStack_94;
        iVar4 = sub_DllSangoZukan_000190B8
                          (*(undefined4 *)(param_1 + 0x20),&uStack_60,&pfStack_88,&uStack_70);
        if (iVar4 != 0) {
          if (*(char *)((u8 *)iStack_68_p + 0x66) == '\0') {
            sub_DllSangoZukan_00000458();
          }
          else {
            sub_DllSangoZukan_00000450();
          }
        }
        pfVar6 = (float *)(uint)*(byte *)((u8 *)iStack_68_p + 0x74);
        if (pfVar6 == (float *)0x0) {
          pfVar6 = (float *)(iVar8 + 0x1400);
          if ((*(float *)(iVar8 + 0x171c) < fStack_94) &&
             (*(float *)&pfStack_88 <= *(float *)(iVar8 + 0x171c))) {
            apfStack_a8[0] = (float *)0x0;
            sub_DllSangoZukan_00000460
                      (**(uint **)(param_1 + 0x1c) & 0xff,(uint)uStack_60 & 0xffff,((u8)((ulonglong)(uStack_60) >> 16)),0
                      );
            piVar11 = *(int **)(param_1 + 0x1c);
            uVar24 = sub_DllSangoZukan_00000468(*piVar11 + 1,*(undefined4 *)(param_1 + 0x18));
            pfVar6 = (float *)uVar24;
            *piVar11 = (int)((ulonglong)uVar24 >> 0x20);
          }
        }
      }
      pfVar12 = (float *)((int)pfVar12 + 1);
    } while ((int)pfVar12 <= (int)pfVar17);
  }
  uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar7 = *(Unk_DllBattle_Obj8 * *)(*(int *)(*(int *)(param_1 + 0x10) + 0x40) + 0x34);
  if (*(char *)((u8 *)iStack_68_p + 0x66) == '\0') {
    sub_DllSangoZukan_000003E0(uVar7,0, 0);
  }
  else {
    sub_DllSangoZukan_000003E0(uVar7,0, 0);
  }
  *(undefined4 *)(param_1 + 0x3970) = uVar22;
  return;
}

