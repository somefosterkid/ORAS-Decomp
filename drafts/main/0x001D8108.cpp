//! 0x001D8108 sub_main_001D8108
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D1FF8(void);
extern "C" void sub_main_001D5BD0(...);
extern "C" void sub_main_001D5D08(...);
extern "C" void sub_main_001E27C8(void);
extern int data_001D84F0[];
extern double data_001D84F4[];
extern double data_001D84F8;
extern double data_001D8500;
extern double data_001D8508;
extern double data_001D8510;
extern int data_001D8518;
extern "C" undefined4 sub_main_001D8108(void)
{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  double dVar5;
  int iVar6;
  double *pdVar7;
  undefined8 *puVar8;
  double *pdVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  double *pdVar13;
  undefined4 *puVar14;
  double *pdVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  double *pdVar24;
  undefined4 uVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  float fVar38;
  double dVar39;
  double dVar40;
  
  piVar4 = data_001D84F0;
  uVar21 = 0;
  if (data_001D84F0[2] == -1) {
    sub_main_001D1FF8();
  }
  else {
    iVar1 = data_001D84F0[2] * 4;
    iVar19 = iVar1 + 0x11;
    sub_main_001D1FF8();
    dVar5 = data_001D8508;
    dVar35 = data_001D8500;
    dVar27 = data_001D84F8;
    pdVar7 = data_001D84F4;
    if (iVar19 != -1) {
      dVar31 = data_001D84F4[2];
      fVar38 = *(float *)(data_001D84F4 + -0x2a);
      dVar33 = dVar31 * data_001D84F8;
      dVar28 = *data_001D84F4;
      dVar29 = data_001D84F4[1];
      dVar26 = dVar29 * data_001D84F8;
      dVar32 = data_001D84F4[3];
      dVar37 = dVar32 * data_001D84F8;
      pdVar24 = (double *)*piVar4;
      pdVar9 = pdVar24 + iVar19 * 2;
      dVar40 = ((double)(*(float *)(data_001D84F4 + -0x28) - fVar38) - dVar33) * data_001D8500 *
               data_001D8508;
      dVar36 = ((double)(*(float *)(data_001D84F4 + -0x29) - fVar38) - dVar28 * data_001D84F8) *
               data_001D8500 * data_001D8508;
      dVar39 = ((double)(*(float *)((int)data_001D84F4 + -0x144) -
                        *(float *)((int)data_001D84F4 + -0x14c)) - dVar26) * data_001D8500 *
               data_001D8508;
      dVar34 = ((double)(*(float *)((int)data_001D84F4 + -0x13c) -
                        *(float *)((int)data_001D84F4 + -0x14c)) - dVar37) * data_001D8500 *
               data_001D8508;
      dVar30 = (double)fVar38 + dVar40 + dVar36;
      *pdVar24 = dVar30;
      pdVar15 = (double *)piVar4[1];
      *pdVar15 = dVar30;
      dVar30 = (double)*(float *)((int)pdVar7 + -0x14c) + dVar39 + dVar34;
      pdVar24[1] = dVar30;
      pdVar15[1] = dVar30;
      dVar30 = data_001D8510;
      *pdVar9 = (((double)*(float *)(pdVar7 + -0x28) + dVar36) - dVar40) - dVar31 * data_001D8510;
      pdVar9[1] = (((double)*(float *)((int)pdVar7 + -0x13c) + dVar39) - dVar34) - dVar32 * dVar30;
      pdVar13 = pdVar15 + iVar19 * 2;
      *pdVar13 = (((double)*(float *)(pdVar7 + -0x29) - dVar36) + dVar40) - dVar28 * dVar30;
      pdVar13[1] = (((double)*(float *)((int)pdVar7 + -0x144) - dVar39) + dVar34) - dVar29 * dVar30;
      dVar34 = (double)(*(float *)(pdVar7 + -0x1b) - *(float *)(pdVar7 + -0x1c));
      dVar33 = ((double)(*(float *)(pdVar7 + -0x1a) - *(float *)(pdVar7 + -0x1c)) - dVar33) * dVar35
      ;
      dVar36 = ((double)(*(float *)((int)pdVar7 + -0xd4) - *(float *)((int)pdVar7 + -0xdc)) - dVar26
               ) * dVar35 * dVar5;
      dVar26 = ((double)(*(float *)((int)pdVar7 + -0xcc) - *(float *)((int)pdVar7 + -0xdc)) - dVar37
               ) * dVar35 * dVar5;
      pdVar9[-2] = (((double)*(float *)(pdVar7 + -0x1b) -
                    (dVar34 - dVar28 * dVar27) * dVar35 * dVar5) + dVar33 * dVar5) - dVar28 * dVar30
      ;
      pdVar9[-1] = (((double)*(float *)((int)pdVar7 + -0xd4) - dVar36) + dVar26) - dVar29 * dVar30;
      pdVar24[iVar19 * 4 + -2] =
           ((((double)*(float *)(pdVar7 + -0x19) - (dVar34 - dVar28 * dVar27) * dVar35 * dVar5) -
            dVar33 * dVar5) - dVar28 * dVar30) - dVar31 * dVar30;
      pdVar24[iVar19 * 4 + -1] =
           ((((double)*(float *)((int)pdVar7 + -0xc4) - dVar36) - dVar26) - dVar29 * dVar30) -
           dVar32 * dVar30;
      dVar34 = ((double)(*(float *)(pdVar7 + -0xc) - *(float *)(pdVar7 + -0xe)) - dVar31 * dVar27) *
               dVar35;
      dVar26 = ((double)(*(float *)((int)pdVar7 + -100) - *(float *)((int)pdVar7 + -0x6c)) -
               dVar29 * dVar27) * dVar35 * dVar5;
      dVar33 = ((double)(*(float *)((int)pdVar7 + -0x5c) - *(float *)((int)pdVar7 + -0x6c)) -
               dVar32 * dVar27) * dVar35 * dVar5;
      dVar27 = ((double)(*(float *)(pdVar7 + -0xd) - *(float *)(pdVar7 + -0xe)) - dVar28 * dVar27) *
               dVar35 * dVar5;
      pdVar13[-2] = (((double)*(float *)(pdVar7 + -0xc) + dVar27) - dVar34 * dVar5) -
                    dVar31 * dVar30;
      pdVar13[-1] = (((double)*(float *)((int)pdVar7 + -0x5c) + dVar26) - dVar33) - dVar32 * dVar30;
      pdVar15[iVar19 * 4 + -2] =
           ((((double)*(float *)(pdVar7 + -0xb) - dVar27) - dVar34 * dVar5) - dVar28 * dVar30) -
           dVar31 * dVar30;
      pdVar15[iVar19 * 4 + -1] =
           ((((double)*(float *)((int)pdVar7 + -0x54) - dVar26) - dVar33) - dVar29 * dVar30) -
           dVar32 * dVar30;
      sub_main_001D5BD0(0,iVar1 + 0x10);
      sub_main_001D5D08(0,iVar1 + 0x10);
      sub_main_001D5BD0(0,iVar1 + 0x10,1);
      sub_main_001D5D08(0,iVar1 + 0x10,1);
      iVar6 = data_001D8518;
      if (6 < (uint)piVar4[2]) {
        iVar16 = 0;
        uVar22 = uVar21;
        if (0 < (int)(*(byte *)(piVar4[2] * 7 + data_001D8518 + -7) - 1)) {
          do {
            uVar21 = (uint)*(byte *)(piVar4[2] * 7 + iVar6 + iVar16 + -6);
            iVar17 = iVar19 + uVar21;
            pdVar7 = (double *)(*piVar4 + iVar17 * 0x10);
            dVar27 = *pdVar7;
            dVar35 = pdVar7[1];
            sub_main_001E27C8();
            pdVar9 = (double *)(*piVar4 + iVar17 * 0x10);
            pdVar7 = (double *)(*piVar4 + uVar21 * 0x10);
            *pdVar7 = *pdVar7 + (*pdVar9 - dVar27);
            pdVar7[1] = pdVar7[1] + (pdVar9[1] - dVar35);
            sub_main_001D5BD0(uVar22,uVar21,0);
            sub_main_001D5BD0(uVar22,uVar21,1);
            iVar20 = iVar19 * (iVar16 + 2);
            puVar11 = (undefined8 *)(*piVar4 + uVar21 * 0x10);
            puVar8 = (undefined8 *)(*piVar4 + iVar17 * 0x10);
            uVar2 = *puVar11;
            uVar3 = puVar11[1];
            puVar10 = (undefined4 *)(piVar4[1] + iVar20 * 0x10);
            *puVar10 = (int)uVar2;
            puVar10[1] = (int)((ulonglong)uVar2 >> 0x20);
            puVar10[2] = (int)uVar3;
            puVar10[3] = (int)((ulonglong)uVar3 >> 0x20);
            uVar2 = *puVar8;
            uVar3 = puVar8[1];
            puVar10[0x18] = (int)uVar2;
            puVar10[0x19] = (int)((ulonglong)uVar2 >> 0x20);
            puVar10[0x1a] = (int)uVar3;
            puVar10[0x1b] = (int)((ulonglong)uVar3 >> 0x20);
            sub_main_001D5D08(0,6,iVar16 + 2);
            pdVar7 = (double *)(piVar4[1] + iVar17 * 0x10);
            dVar27 = *pdVar7;
            dVar35 = pdVar7[1];
            sub_main_001E27C8();
            pdVar9 = (double *)(piVar4[1] + iVar17 * 0x10);
            pdVar7 = (double *)(piVar4[1] + uVar21 * 0x10);
            *pdVar7 = *pdVar7 + (*pdVar9 - dVar27);
            pdVar7[1] = pdVar7[1] + (pdVar9[1] - dVar35);
            sub_main_001D5D08(uVar22,uVar21,0);
            sub_main_001D5D08(uVar22,uVar21,1);
            puVar12 = (undefined4 *)(piVar4[1] + uVar21 * 0x10);
            puVar14 = (undefined4 *)(piVar4[1] + iVar17 * 0x10);
            uVar23 = *puVar12;
            uVar25 = puVar12[1];
            puVar10 = (undefined4 *)(*piVar4 + iVar20 * 0x10);
            uVar18 = puVar12[2];
            puVar10[3] = puVar12[3];
            puVar10[2] = uVar18;
            *puVar10 = uVar23;
            puVar10[1] = uVar25;
            uVar18 = *puVar14;
            uVar23 = puVar14[1];
            uVar25 = puVar14[2];
            puVar10[0x1b] = puVar14[3];
            puVar10[0x18] = uVar18;
            puVar10[0x19] = uVar23;
            puVar10[0x1a] = uVar25;
            sub_main_001D5BD0(0,6,iVar16 + 2);
            iVar16 = iVar16 + 1;
            uVar22 = uVar21;
          } while (iVar16 < (int)(*(byte *)(piVar4[2] * 7 + iVar6 + -7) - 1));
        }
        sub_main_001D5BD0(uVar21,iVar1 + 0x10,0);
        sub_main_001D5BD0(uVar21,iVar1 + 0x10,1);
        sub_main_001D5D08(uVar21,iVar1 + 0x10,0);
        sub_main_001D5D08(uVar21,iVar1 + 0x10,1);
      }
      return 1;
    }
  }
  return 0;
}

