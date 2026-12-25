//! 0x001E27C8 sub_main_001E27C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005B3FCB[];
extern u8 data_0062B3AC[];
extern u8 data_00694F98[];
extern "C" int sub_main_001D1FF8(void);
extern "C" int sub_main_001E2770(int param_1,int param_2);
extern "C" void sub_main_001E27C8(double *param_1)
{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined4 uVar19;
  undefined4 uVar21;
  double dVar20;
  double dVar22;
  double dVar23;
  
  sub_main_001D1FF8();
  iVar8 = ((int)data_00694F98);
  iVar1 = ((int)data_005B3FCB);
  iVar7 = 0;
  dVar18 = 1.3999999761581421;
  dVar16 = 0.60000002384185791;
  do {
    pcVar2 = (char *)(iVar1 + iVar7 * 2);
    dVar10 = (double)(int)((int)*pcVar2);
    dVar9 = (double)(int)((int)pcVar2[1]);
    dVar15 = *param_1 +
             (*(double *)(iVar8 + 0x20) * dVar10 + dVar9 * *(double *)(iVar8 + 0x30)) *
             ((u32)0x33333333);
    dVar17 = param_1[1] +
             (*(double *)(iVar8 + 0x28) * dVar10 + dVar9 * *(double *)(iVar8 + 0x38)) *
             ((u32)0x33333333);
    uVar19 = (int)(dVar15 + 0.49999900000000003);
    uVar21 = (int)(dVar17 + 0.49999900000000003);
    dVar9 = dVar15;
    dVar10 = dVar17;
    sub_main_001D1FF8();
    iVar3 = sub_main_001E2770(uVar19,uVar21);
    if (iVar3 == 1) {
      iVar3 = -1;
      dVar22 = dVar18;
      dVar23 = dVar16;
      do {
        iVar6 = -1;
        dVar20 = 0.49999900000000003;
        dVar18 = dVar22;
        dVar16 = dVar23;
        do {
          if (iVar3 != 0 || iVar6 != 0) {
            dVar13 = (double)(int)(iVar6);
            dVar11 = (double)(int)(iVar3);
            dVar14 = (double)(int)(iVar6);
            uVar19 = (int)(dVar10 + dVar13 * *(double *)(iVar8 + 0x38) +
                                         dVar11 * *(double *)(iVar8 + 0x28) + dVar20);
            dVar11 = (double)(int)(iVar3);
            uVar21 = (int)(dVar9 + dVar14 * *(double *)(iVar8 + 0x30) +
                                         dVar11 * *(double *)(iVar8 + 0x20) + dVar20);
            iVar4 = sub_main_001E2770(uVar21,uVar19);
            if (iVar4 == 1) {
              dVar13 = (double)(int)(iVar6);
              dVar11 = (double)(int)(iVar3);
              dVar14 = (double)(int)(iVar6);
              uVar19 = (int)(dVar10 + (*(double *)(iVar8 + 0x38) * dVar13 +
                                                    dVar11 * *(double *)(iVar8 + 0x28)) * dVar22 +
                                           dVar20);
              dVar11 = (double)(int)(iVar3);
              uVar21 = (int)(dVar9 + (*(double *)(iVar8 + 0x30) * dVar14 +
                                                   dVar11 * *(double *)(iVar8 + 0x20)) * dVar22 +
                                           dVar20);
              dVar11 = dVar20;
              iVar4 = sub_main_001E2770(uVar21,uVar19);
              if (iVar4 == 1) {
                dVar12 = (double)(int)(iVar6);
                dVar13 = (double)(int)(iVar3);
                dVar14 = (double)(int)(iVar6);
                uVar19 = (int)(dVar10 + (*(double *)(iVar8 + 0x38) * dVar12 +
                                                      dVar13 * *(double *)(iVar8 + 0x28)) * dVar23 +
                                             dVar11);
                dVar13 = (double)(int)(iVar3);
                uVar21 = (int)(dVar9 + (*(double *)(iVar8 + 0x30) * dVar14 +
                                                     dVar13 * *(double *)(iVar8 + 0x20)) * dVar23 +
                                             dVar11);
                iVar4 = sub_main_001E2770(uVar21,uVar19);
                if (iVar4 == 1) goto LAB_001e2a00;
              }
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < 2);
        iVar3 = iVar3 + 1;
        dVar22 = dVar18;
        dVar23 = dVar16;
      } while (iVar3 < 2);
      break;
    }
LAB_001e2a00:
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x79);
  iVar1 = ((int)data_0062B3AC);
  dVar18 = 0.49999900000000003;
  if (iVar7 != 0x79) {
    *param_1 = dVar15;
    dVar16 = 0.5;
    iVar8 = 0;
    param_1[1] = dVar17;
    do {
      iVar3 = (int)(*param_1 + dVar18);
      uVar19 = (int)(param_1[1] + dVar18);
      sub_main_001D1FF8();
      iVar7 = iVar3;
      do {
        iVar6 = iVar7 + -1;
        iVar4 = iVar6;
        if (iVar6 < 1) break;
        iVar5 = sub_main_001E2770(iVar6,uVar19);
        iVar4 = iVar7;
        iVar7 = iVar6;
      } while (iVar5 == 1);
      iVar3 = iVar3 + 1;
      if (iVar3 < *(int *)(iVar1 + 0xc) + -1) {
        do {
          iVar7 = sub_main_001E2770(iVar3,uVar19);
          if (iVar7 != 1) break;
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0xc) + -1);
      }
      dVar9 = (double)(int)(iVar4);
      dVar10 = (double)(int)(iVar3 - iVar4);
      dVar9 = dVar9 + dVar10 * dVar16;
      *param_1 = dVar9;
      uVar19 = (int)(dVar9 + dVar18);
      iVar3 = (int)(param_1[1] + dVar18);
      sub_main_001D1FF8();
      iVar7 = iVar3;
      do {
        iVar6 = iVar7 + -1;
        iVar4 = iVar6;
        if (iVar6 < 1) break;
        iVar5 = sub_main_001E2770(uVar19,iVar6);
        iVar4 = iVar7;
        iVar7 = iVar6;
      } while (iVar5 == 1);
      iVar3 = iVar3 + 1;
      if (iVar3 < *(int *)(iVar1 + 0xc) + -1) {
        do {
          iVar7 = sub_main_001E2770(uVar19,iVar3);
          if (iVar7 != 1) break;
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0xc) + -1);
      }
      iVar8 = iVar8 + 1;
      dVar10 = (double)(int)(iVar4);
      dVar9 = (double)(int)(iVar3 - iVar4);
      param_1[1] = dVar10 + dVar9 * dVar16;
    } while (iVar8 < 2);
  }
  return;
}

