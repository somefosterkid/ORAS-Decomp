//! DllGts:0x0000DA24 sub_DllGts_0000DA24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllGts_0000018C(int);
extern "C" int sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" int sub_DllGts_00000264(int, int, int);
extern "C" int sub_DllGts_0000052C(...);
extern "C" char * sub_DllGts_00000594(...);
extern "C" int sub_DllGts_000005A4(char *);
extern "C" int sub_DllGts_000005E4(...);
extern "C" int sub_DllGts_00000AF4(int, int, int);
extern "C" undefined1 * sub_DllGts_00000AFC(...);
extern "C" int sub_DllGts_00000B04(undefined1 *, int);
extern "C" void sub_DllGts_0000C9DC(int, int, char *, char *);
extern "C" void sub_DllGts_00010654(undefined4 *, int, undefined4 *, undefined4 *);
extern u8 data_DllGts_0001D000[];
extern int data_0000445C;
extern int data_0000DDAC;
extern uint data_0000DDBC;
extern "C" void sub_DllGts_0000DA24(u8 *param_1)
{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34 [4];
  
  iVar17 = ((int)0x38E38E39);
  uVar15 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0x84) + 0x444c)) {
    do {
      piVar16 = (int *)(*(int *)(&data_0000445C + *(int *)(param_1 + 0x84)) + 8);
      iVar3 = (int)((ulonglong)
                    ((longlong)iVar17 *
                    (longlong)
                    (*(int *)(*(int *)(&data_0000445C + *(int *)(param_1 + 0x84)) + 0xc) - *piVar16))
                   >> 0x20);
      uVar4 = (iVar3 >> 4) - (iVar3 >> 0x1f);
      if (uVar4 <= uVar15) {
        sub_DllGts_0000052C(9,((int *)""),((int *)""),uVar15,uVar4);
      }
      uStack_34[0] = 0;
      iVar3 = *piVar16 + uVar15 * 0x48;
      uStack_34[1] = 0;
      uStack_34[2] = 0;
      uStack_38 = *(undefined4 *)(iVar3 + 0x34);
      uStack_3c = *(undefined4 *)(iVar3 + 0x30);
      sub_DllGts_00010654(uStack_34,0,&uStack_3c,&uStack_38);
      sub_DllGts_000005E4(*(int *)(param_1 + 0x84) + uVar15 * 0xa0 + 0x2a8,uStack_34[0],0xa0);
      uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x84) + uVar15 * 0xa0 + 0x2da);
      if (2 < uVar4) {
        sub_DllGts_000001FC(0, 0, 0);
        uVar4 = 0;
      }
      iVar3 = *(int *)(param_1 + 0x84) + uVar15 * 0xa0 + 0x328;
      sub_DllGts_00000AF4(iVar3,iVar3,*(undefined1 *)(data_DllGts_0001D000 + uVar4));
      sub_DllGts_0000018C(uStack_34[0]);
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < *(int *)(*(int *)(param_1 + 0x84) + 0x444c));
  }
  puVar5 = (undefined1 *)sub_DllGts_00000AFC(0x82,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 4),1);
  sub_DllGts_00000B04(puVar5,0x82);
  iVar17 = 0;
  if (*(char *)(((u8 *)"TD") + *(int *)(param_1 + 0x84)) == '\0') {
    uVar15 = *(uint *)(*(int *)(param_1 + 0x84) + 0x444c);
    if (0 < (int)uVar15) {
      puVar9 = puVar5 + -1;
      if ((uVar15 & 1) != 0) {
        *puVar5 = 1;
        puVar9 = puVar5;
      }
      { iVar3 = *(int *)(*(int *)(param_1 + 0x84) + 0x444c) >> 1; for (;;) { if (iVar3 == 0) break; 
        puVar9[1] = 1;
        puVar9 = puVar9 + 2;
        *puVar9 = 1;
        iVar3 = iVar3 + -1; } }
    }
  }
  else {
    pcVar6 = (char *)sub_DllGts_00000594(0x82,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 4));
    pcVar7 = (char *)sub_DllGts_00000594(0x82,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 4));
    sub_DllGts_0000C9DC(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),pcVar6,
                        pcVar7);
    iVar3 = *(int *)(*(int *)(param_1 + 0x84) + 0x444c);
    pcVar8 = pcVar6;
    pcVar11 = pcVar7;
    puVar9 = puVar5;
    if (0 < iVar3) {
      do {
        cVar2 = '\0';
        if (*pcVar8 != '\0') {
          cVar2 = *pcVar11;
        }
        if (*pcVar8 != '\0' && cVar2 != '\0') {
          *puVar9 = 1;
        }
        iVar3 = iVar3 + -1;
        pcVar8 = pcVar8 + 1;
        pcVar11 = pcVar11 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar3 != 0);
    }
    sub_DllGts_000005A4(pcVar6);
    sub_DllGts_000005A4(pcVar7);
  }
  uVar15 = ((uint)0x4128);
  iVar3 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0x84) + 0x444c)) {
    uVar4 = ((uint)0x4128) | (int)((uint)0x4128) >> 6;
    do {
      if (puVar5[iVar3] != '\0') {
        *(int *)(*(int *)(param_1 + 0x84) + uVar15 + iVar17 * 8) = iVar3;
        iVar12 = iVar3 * 0xa0 + 0x2a8;
        *(int *)(*(int *)(param_1 + 0x84) + uVar4 + iVar17 * 8) = *(int *)(param_1 + 0x84) + iVar12;
        iVar12 = *(int *)(param_1 + 0x84) + iVar12;
        *(int *)(param_1 + iVar17 * 0xc + 0x198) = iVar12;
        iVar13 = *(int *)(param_1 + 0x18c);
        if ((iVar13 != 0) && (*(char *)(iVar13 + 0x134e) == '\0')) {
          uVar14 = 0;
          do {
            iVar10 = iVar13 + uVar14 * 0x20;
            if ((*(uint *)(iVar10 + 0x6d8) & 1) == 0) {
              iVar1 = (uint)*(ushort *)(iVar13 + 0x1352) << 0x10;
              *(undefined2 *)(iVar10 + 0x6d6) = 4;
              *(int *)(iVar10 + 0x6c8) = iVar12;
              *(int *)(iVar10 + 0x6cc) = iVar1;
              *(int *)(iVar10 + 0x6d0) = iVar1;
              *(uint *)(iVar10 + 0x6d8) = *(uint *)(iVar10 + 0x6d8) & 0xfffffff8 | 1;
              iVar12 = iVar13 + 0x1354;
              sub_DllGts_00000264(iVar12,iVar13 + 0x1358,iVar10 + 0x6dc);
              uVar14 = (uint)*(ushort *)(iVar13 + 0x1352) << 0x10;
              piVar16 = *(int **)(iVar12 + 4);
              if (piVar16 != (int *)(iVar12 + 4)) {
                do {
                  piVar16[-3] = uVar14;
                  piVar16[-4] = uVar14;
                  if ((piVar16[-1] & 1U) != 0) {
                    uVar14 = uVar14 + 0x32 & 0xffff | uVar14 & 0xffff0000;
                  }
                  piVar16 = (int *)*piVar16;
                } while (piVar16 != (int *)(iVar12 + 4));
              }
              break;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < 100);
        }
        iVar17 = iVar17 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(*(int *)(param_1 + 0x84) + 0x444c));
  }
  *(int *)(*(int *)(param_1 + 0x84) + 0x4450) = iVar17;
  _ZdlPv(puVar5);
  if (*(int *)(*(int *)(param_1 + 0x84) + 0x4450) == 0) {
    sub_DllGts_000001FC(0, 0, 0);
  }
  return;
}

