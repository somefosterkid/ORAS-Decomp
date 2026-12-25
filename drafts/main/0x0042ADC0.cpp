//! 0x0042ADC0 sub_main_0042ADC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0042C69C(int, int, char, int, int, int, int, int, int, int, int);
extern u32 data_0062F7E4[];
extern u8 data_00672EA0[];
extern u8 data_00686F10[];
extern int data_0042B184;
extern undefined1 * data_0042B1B8;
extern "C" int sub_main_0042ADC0(int param_1,undefined4 param_2,u8 *param_3)
{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11; u8 *iVar11_p;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  
  iVar15 = 0;
  iVar4 = *(int *)(param_3 + 0x5014);
  iVar11_p = param_3;
  puVar10 = data_0042B1B8;
  iVar8 = data_0042B184;
  do {
    if (iVar4 == 0) {
      data_0042B1B8 = puVar10;
      data_0042B184 = iVar8;
      return iVar15;
    }
    iVar4 = *(int *)(param_3 + 0x5010);
    iVar9 = (int)((ulonglong)((longlong)iVar8 * (longlong)iVar4) >> 0x20);
    cVar1 = *(char *)(iVar4 + ((iVar9 >> 0xd) - (iVar9 >> 0x1f)) * -0x5000 + param_3 + 4);
    iVar9 = (int)((ulonglong)((longlong)iVar8 * (longlong)(iVar4 + 1)) >> 0x20);
    uVar12 = (uint)*(byte *)(iVar4 + 1 + ((iVar9 >> 0xd) - (iVar9 >> 0x1f)) * -0x5000 + param_3 + 4)
    ;
    iVar9 = (int)((ulonglong)((longlong)iVar8 * (longlong)(iVar4 + 2)) >> 0x20);
    uVar2 = *(undefined1 *)(iVar4 + 2 + ((iVar9 >> 0xd) - (iVar9 >> 0x1f)) * -0x5000 + param_3 + 4);
    iVar9 = (int)((ulonglong)((longlong)iVar8 * (longlong)(iVar4 + 3)) >> 0x20);
    uVar3 = *(undefined1 *)(iVar4 + 3 + ((iVar9 >> 0xd) - (iVar9 >> 0x1f)) * -0x5000 + param_3 + 4);
    data_0042B184 = iVar8;
    data_0042B1B8 = puVar10;
    if (4 < uVar12) {
      iVar11 = *data_0062F7E4;
      if (*(char *)(iVar11 + 0x4b) != '\0') {
        return iVar15;
      }
      piVar5 = *(int **)(iVar11 + 0x30);
      *(undefined1 *)(iVar11 + 0x44) = 1;
      *(undefined1 *)(iVar11 + 0x4b) = 1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))(piVar5,1,*(code **)(*piVar5 + 8),uVar12);
      }
      *(undefined4 *)(iVar11 + 0x20) = 5;
      return iVar15;
    }
    iVar9 = (int)((ulonglong)((longlong)iVar8 * (longlong)(iVar4 + 4)) >> 0x20);
    uVar13 = (uint)*(ushort *)
                    (iVar4 + 4 + ((iVar9 >> 0xd) - (iVar9 >> 0x1f)) * -0x5000 + param_3 + 4);
    iVar9 = (int)((ulonglong)((longlong)iVar8 * (longlong)(iVar4 + 8)) >> 0x20);
    uVar6 = iVar4 + 8 + ((iVar9 >> 0xd) - (iVar9 >> 0x1f)) * -0x5000 & 0xffff;
    if (cVar1 == '\x01') {
LAB_0042abd4:
      iVar4 = *(int *)(param_3 + 0x5010) + uVar13 + 8;
      iVar8 = (int)((ulonglong)((longlong)iVar8 * (longlong)iVar4) >> 0x20);
      *(int *)(param_3 + 0x5010) = iVar4 + ((iVar8 >> 0xd) - (iVar8 >> 0x1f)) * -0x5000;
      *(uint *)(param_3 + 0x5014) = *(int *)(param_3 + 0x5014) - (uVar13 + 8);
      iVar8 = *(int *)(param_1 + uVar12 * 4 + 0x1038);
joined_r0x0042adf0:
      if (iVar8 != 0) {
        sub_main_0042C69C(iVar8,param_2,cVar1,uVar12,uVar2,uVar3,uVar13,uVar6,param_1,param_2,iVar11
                         );
      }
      *(uint *)(param_3 + 0x500c) = *(int *)(param_3 + 0x500c) - (uVar13 + 8);
    }
    else {
      if (cVar1 == '\x02') {
        iVar4 = *(int *)(param_3 + 0x5010) + uVar13 + 8;
        iVar8 = (int)((ulonglong)((longlong)iVar8 * (longlong)iVar4) >> 0x20);
        *(int *)(param_3 + 0x5010) = iVar4 + ((iVar8 >> 0xd) - (iVar8 >> 0x1f)) * -0x5000;
        *(uint *)(param_3 + 0x5014) = *(int *)(param_3 + 0x5014) - (uVar13 + 8);
        iVar8 = *(int *)(param_1 + uVar12 * 4 + 0x1038);
        goto joined_r0x0042adf0;
      }
      if (cVar1 == '\x03') {
        iVar4 = *(int *)(param_3 + 0x5010) + uVar13 + 8;
        iVar8 = (int)((ulonglong)((longlong)iVar8 * (longlong)iVar4) >> 0x20);
        *(int *)(param_3 + 0x5010) = iVar4 + ((iVar8 >> 0xd) - (iVar8 >> 0x1f)) * -0x5000;
        *(uint *)(param_3 + 0x5014) = *(int *)(param_3 + 0x5014) - (uVar13 + 8);
        iVar8 = *(int *)(param_1 + uVar12 * 4 + 0x1038);
        goto joined_r0x0042adf0;
      }
      if (cVar1 != '\x04') goto LAB_0042abd4;
      iVar9 = 0;
      iVar4 = 8;
      do {
        iVar7 = uVar6 + iVar9;
        iVar4 = iVar4 + -1;
        iVar14 = (int)((ulonglong)((longlong)iVar8 * (longlong)iVar7) >> 0x20);
        iVar9 = iVar9 + 2;
        puVar10[1] = *(undefined1 *)
                      (iVar7 + ((iVar14 >> 0xd) - (iVar14 >> 0x1f)) * -0x5000 + param_3 + 4);
        iVar14 = (int)((ulonglong)((longlong)iVar8 * (longlong)(iVar7 + 1)) >> 0x20);
        puVar10 = puVar10 + 2;
        *puVar10 = *(undefined1 *)
                    (iVar7 + 1 + ((iVar14 >> 0xd) - (iVar14 >> 0x1f)) * -0x5000 + param_3 + 4);
      } while (iVar4 != 0);
      iVar4 = *(int *)(param_3 + 0x5010) + uVar13 + 8;
      iVar8 = (int)((ulonglong)((longlong)iVar8 * (longlong)iVar4) >> 0x20);
      *(int *)(param_3 + 0x5010) = iVar4 + ((iVar8 >> 0xd) - (iVar8 >> 0x1f)) * -0x5000;
      *(uint *)(param_3 + 0x5014) = *(int *)(param_3 + 0x5014) - (uVar13 + 8);
      *(uint *)(param_3 + 0x500c) = *(int *)(param_3 + 0x500c) - (uVar13 + 8);
      iVar4 = ((int)data_00672EA0);
      iVar8 = ((int)data_00686F10);
      if (*(char *)(((u8 *)"pya") + 4) == '\0') {
        iVar9 = 1;
        do {
          iVar7 = *(int *)(iVar8 + iVar9 * 4);
          if (iVar7 != 0) {
            *(int *)(iVar4 + iVar9 * ((u32)0x1407) * 4 + 0x5018) = iVar7;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < 4);
      }
    }
    iVar4 = *(int *)(param_3 + 0x5014);
    iVar15 = iVar15 + 1;
    puVar10 = data_0042B1B8;
    iVar8 = data_0042B184;
  } while( true );
}

