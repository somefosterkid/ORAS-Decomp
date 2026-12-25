//@flags: fpreg
//! 0x004451D4 sub_main_004451D4
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(int param_1);
extern "C" int sub_main_00100218(...);
extern "C" undefined1 sub_main_0010D53C(uint param_1);
extern "C" int sub_main_001235A8(...);
extern "C" int sub_main_0012FE90(...);
extern "C" int sub_main_0014E380(...);
extern "C" void sub_main_0019C998(...);
extern "C" undefined4 sub_main_002DC98C(...);
extern "C" int sub_main_002E0F98(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_0043AF50(...);
extern "C" int sub_main_0043AFF4(int param_1);
extern "C" int sub_main_0043B010(int param_1);
extern "C" void sub_main_0043B5A4(int param_1);
extern "C" void sub_main_0043B600(...);
extern "C" int sub_main_00443A84(...);
extern "C" void sub_main_00444298(...);
extern "C" int sub_main_004466C8(...);
extern "C" void sub_main_00460BD0(...);
extern "C" int sub_main_00460E70(...);
extern "C" int sub_main_004613E4(...);
extern "C" ulonglong sub_main_00463D68(int param_1,uint param_2,int param_3);
extern "C" ulonglong sub_main_00463E00(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_004EA4FC(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4);
extern undefined4 data_005F4920[];
extern u8 data_00445AE0[];
extern "C" uint sub_main_004451D4(undefined4 param_1)
{
  undefined4 param_1_c = param_1;
  ushort uVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  char *pcStack_2e8;
  char *pcStack_2e4;
  char acStack_2dc [4];
  char acStack_2d8 [76];
  int iStack_28c;
  undefined4 uStack_288;
  undefined1 *puStack_27c;
  undefined4 *puStack_278;
  undefined4 *puStack_274;
  undefined1 *puStack_270;
  undefined1 *puStack_26c;
  undefined1 *puStack_268;
  int iStack_264;
  int *piStack_50;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  
  iVar5 = sub_main_0014E380();
  uVar8 = ((undefined4)0xE818);
  piStack_50 = (int *)(**(int **)(iVar5 + 0x1c) + 0x27ed8);
  iVar5 = sub_main_001235A8(((undefined4)0xE818),param_1_c);
  if (iVar5 != 0) {
    sub_main_003016E0(iVar5,uVar8);
  }
  sub_main_0043AF50(iVar5,param_1_c);
  iVar6 = sub_main_0043AFF4(iVar5);
  if ((-1 < iVar6) &&
     (iVar6 = sub_main_0043B010(iVar5), uVar14 = ((uint)0x18177B91), puVar3 = data_005F4920, 0 < iVar6))
  {
    iVar6 = 0;
    if (0 < *(int *)(iVar5 + 0xc)) {
      do {
        sub_main_003016E0(&pcStack_2e8,0x298);
        uStack_40 = *puVar3;
        uStack_3c = puVar3[1];
        uStack_34 = puVar3[3];
        uStack_38 = puVar3[2] ^ uVar14;
        iVar7 = sub_main_002E0F98(&pcStack_2e8,(int *)(iVar5 + 0xc) + iVar6 * 0x1d0 + 0x12,0x2b8,
                                  &uStack_40);
        if (iVar7 != 0) {
          iVar7 = sub_main_0014E380();
          sub_main_00463D68(**(int **)(iVar7 + 0x1c) + 0x1c8d4,0x3e,1);
          sub_main_00444298(&pcStack_2e8,0);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(iVar5 + 0xc));
    }
    sub_main_0043B5A4(iVar5);
  }
  sub_main_0043B600(iVar5);
  if (iVar5 != 0) {
    _ZdlPv(iVar5);
  }
  piStack_50[0x1e2e] = 0;
  sub_main_0014E380();
  iVar5 = (**(code **)(*piStack_50 + 0xc))(piStack_50);
  uVar14 = 0;
  do {
    iVar7 = iVar5 + uVar14 * 0x298;
    sub_00145334(acStack_2dc,iVar7 + 0x644,0x4c);
    iVar6 = sub_main_00443A84(acStack_2dc);
    if (iVar6 == 1) {
      uVar8 = sub_main_002DC98C(iVar7 + 0x400,0x298,0xffffffff);
      *(undefined4 *)(iVar7 + 0x414) = uVar8;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 < 0x1e);
  uVar14 = 0;
  do {
    iVar6 = iVar5 + uVar14 * 0x298;
    if (0x21 < *(ushort *)(iVar6 + 0x690)) {
      uVar8 = sub_main_002DC98C(iVar6 + 0x400,0x298,0xffffffff);
      *(undefined4 *)(iVar6 + 0x414) = uVar8;
    }
    uVar8 = ((undefined4)0xAC1);
    uVar14 = uVar14 + 1;
  } while (uVar14 < 0x1e);
  bVar18 = false;
  uVar14 = 0;
  do {
    iVar6 = sub_main_0014E380();
    iVar6 = sub_main_0012FE90(**(int **)(iVar6 + 0x1c) + 0x13140,uVar8);
    if (iVar6 == 0) break;
    iVar6 = iVar5 + uVar14 * 0x298;
    if ((*(int *)(iVar6 + 0x414) == 0) &&
       (*(char *)(iVar6 + 0x4c1) != -1 && *(char *)(iVar6 + 0x4c1) != '\0')) {
      acStack_2dc[0] = '\0';
      acStack_2d8[0] = '\0';
      pcStack_2e8 = acStack_2dc;
      pcStack_2e4 = acStack_2d8;
      sub_main_004466C8(iVar6 + 0x408,0,0);
      if (acStack_2dc[0] == '\0') {
        if (acStack_2d8[0] != '\0') {
          bVar18 = true;
        }
      }
      else {
        uVar9 = sub_main_002DC98C(iVar6 + 0x400,0x298,0xffffffff);
        *(undefined4 *)(iVar6 + 0x414) = uVar9;
      }
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 < 0x1e);
  uVar14 = 0;
  iStack_28c = 0;
  puStack_27c = (undefined1 *)(iVar5 + 0x5fc2);
  puStack_278 = (undefined4 *)(iVar5 + 0x5f98);
  puStack_274 = (undefined4 *)(iVar5 + 0x5fa0);
  puStack_270 = (undefined1 *)(iVar5 + 0x5fc5);
  puStack_26c = (undefined1 *)(iVar5 + 0x5fc4);
  uStack_288 = iVar5 + 0x5fa8;
  puStack_268 = (undefined1 *)(iVar5 + 0x5fc3);
  iStack_264 = iVar5 + 0x5fc8;
  do {
    iVar6 = iVar5 + uVar14 * 0x298;
    if ((*(char *)(iVar6 + 0x644) != '\0') && (*(int *)(iVar6 + 0x414) == 0)) {
      sub_00145334(acStack_2dc,(char *)(iVar6 + 0x644),0x4c);
      iVar7 = sub_main_00443A84(acStack_2dc);
      if (iVar7 != 2) {
        uVar15 = 0;
        do {
          iVar7 = iVar5 + uVar15 * 0x78;
          if ((((*(char *)(iVar7 + 0x522a) == *(char *)(iVar6 + 0x644)) &&
               (*(int *)(iVar7 + 0x5200) == *(int *)(iVar6 + 0x408) &&
                *(int *)(iVar7 + 0x5204) == *(int *)(iVar6 + 0x40c))) &&
              (*(char *)(iVar7 + 0x522d) == *(char *)(iVar6 + 0x437))) &&
             (iVar7 = sub_main_00100218(iVar7 + 0x5230,acStack_2dc,0x4c), iVar7 == 0))
          goto LAB_0044554c;
          uVar15 = uVar15 + 1;
        } while (uVar15 < 0x1e);
        iStack_28c = 1;
        uVar15 = 0;
        do {
          if (*(char *)(iVar5 + uVar15 * 0x78 + 0x522a) == '\0') {
            iVar7 = iVar5 + uVar15 * 0x78;
            *(undefined1 *)(iVar7 + 0x522a) = *(undefined1 *)(iVar6 + 0x644);
            uVar8 = *(undefined4 *)(iVar6 + 0x40c);
            *(undefined4 *)(iVar7 + 0x5200) = *(undefined4 *)(iVar6 + 0x408);
            *(undefined4 *)(iVar7 + 0x5204) = uVar8;
            *(undefined4 *)(iVar7 + 21000) = *(undefined4 *)(iVar6 + 0x410);
            *(undefined1 *)(iVar7 + 0x522d) = *(undefined1 *)(iVar6 + 0x437);
            *(undefined1 *)(iVar7 + 0x522c) = 0;
            sub_00145334(iVar7 + 0x5210,iVar6 + 0x41c,0x1a);
            iVar6 = iVar7 + 0x5230;
            *(undefined1 *)(iVar7 + 0x522b) = 0x22;
            goto LAB_00445548;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < 0x1e);
        uVar15 = 0;
        do {
          if (*(char *)(iVar5 + uVar15 * 0x78 + 0x522c) == '\x01') {
            if (0x1c < uVar15) goto LAB_004454e0;
            goto LAB_00445460;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < 0x1e);
        uVar15 = 0;
LAB_00445460:
        do {
          iVar7 = iVar5 + uVar15 * 0x78;
          *(undefined1 *)(iVar7 + 0x522a) = *(undefined1 *)(iVar7 + 0x52a2);
          *(undefined4 *)(iVar7 + 0x5200) = *(undefined4 *)(iVar7 + 0x5278);
          *(undefined4 *)(iVar7 + 0x5204) = *(undefined4 *)(iVar7 + 0x527c);
          *(undefined4 *)(iVar7 + 21000) = *(undefined4 *)(iVar7 + 0x5280);
          *(undefined1 *)(iVar7 + 0x522d) = *(undefined1 *)(iVar7 + 0x52a5);
          *(undefined1 *)(iVar7 + 0x522c) = *(undefined1 *)(iVar7 + 0x52a4);
          sub_00145334(iVar7 + 0x5210,iVar7 + 0x5288,0x1a);
          *(undefined1 *)(iVar7 + 0x522b) = 0x22;
          sub_00145334(iVar7 + 0x5230,iVar7 + 0x52a8,0x48);
          uVar15 = uVar15 + 1;
        } while (uVar15 < 0x1d);
LAB_004454e0:
        *puStack_27c = *(undefined1 *)(iVar6 + 0x644);
        uVar8 = *(undefined4 *)(iVar6 + 0x40c);
        *puStack_278 = *(undefined4 *)(iVar6 + 0x408);
        puStack_278[1] = uVar8;
        *puStack_274 = *(undefined4 *)(iVar6 + 0x410);
        *puStack_270 = *(undefined1 *)(iVar6 + 0x437);
        *puStack_26c = 0;
        sub_00145334(uStack_288,iVar6 + 0x41c,0x1a);
        *puStack_268 = 0x22;
        iVar6 = iStack_264;
LAB_00445548:
        sub_00145334(iVar6,acStack_2d8,0x48);
      }
    }
LAB_0044554c:
    uVar8 = ((undefined4)0x307);
    uVar14 = uVar14 + 1;
  } while (uVar14 < 0x1e);
  bVar2 = false;
  uVar14 = 0;
  while( true ) {
    iVar6 = sub_main_0014E380();
    iVar6 = sub_main_004EA4FC(**(int **)(iVar6 + 0x1c) + 0x2d4,uVar8,1,0);
    if (iVar6 == 0) break;
    iVar6 = iVar5 + uVar14 * 0x298;
    uVar1 = *(ushort *)(iVar6 + 0x690);
    uVar15 = (uint)uVar1;
    if (((uVar15 != 0) && (uVar15 < 0x22)) && (*(int *)(iVar6 + 0x414) == 0)) {
      uVar11 = 0xffffffff;
      uVar10 = 0;
LAB_00445654:
      if (*(short *)(iVar5 + uVar10 * 4 + 0x51d4) == 0) {
        uVar11 = uVar10;
      }
LAB_00445668:
      uVar12 = (uint)*(ushort *)(iVar5 + uVar10 * 4 + 0x51d4);
      bVar17 = uVar12 != uVar15;
      if (bVar17) {
        uVar12 = (uint)*(ushort *)(iVar5 + 0x51d2);
      }
      if (bVar17 && uVar12 != uVar15) {
        uVar10 = uVar10 + 1;
        if (uVar10 < 10) goto LAB_0044564c;
        if ((int)uVar11 < 0) {
          iVar7 = 1;
          uVar10 = 1;
          *(undefined2 *)(iVar5 + 0x51d4) = *(undefined2 *)(iVar5 + 0x51d8);
          do {
            iVar13 = iVar5 + iVar7 * 4;
            iVar16 = iVar5 + (iVar7 + 1) * 4;
            *(undefined2 *)(iVar13 + 0x51d4) = *(undefined2 *)(iVar13 + 0x51d8);
            uVar10 = uVar10 + 2;
            iVar7 = iVar7 + 2;
            *(undefined2 *)(iVar16 + 0x51d4) = *(undefined2 *)(iVar16 + 0x51d8);
          } while (uVar10 < 9);
          *(ushort *)(iVar5 + 0x51f8) = uVar1;
        }
        else {
          iVar7 = iVar5 + uVar11 * 4;
          uVar10 = iVar7 + 0x5100;
          *(ushort *)(iVar7 + 0x51d4) = uVar1;
        }
        bVar2 = true;
        if (uVar15 == 1) {
          uVar4 = 2;
        }
        else {
          uVar10 = (int)(uVar15 - 2) >> 0x1f;
          uVar15 = ((uVar15 - 2) + (uVar10 >> 0x1d) & 0x7ff) >> 3;
          uVar4 = (undefined1)uVar15;
          if (4 < uVar15) {
            uVar10 = 0;
            uVar4 = 0;
          }
        }
        pcStack_2e8 = (char *)(iVar6 + 0x41c);
        iVar6 = sub_main_0014E380(pcStack_2e8,uVar10);
        iVar6 = **(int **)(iVar6 + 0x1c);
        uStack_288 = ((u32)((((u32)uStack_288 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(uVar4));
        uVar4 = sub_main_0010D53C(0xff);
        uStack_288 = (undefined4)(((u32)uStack_288 & ~(0xFFFFU << 0)) | (((u32)(((u32)(uVar4) << 8 | (u32)(u8)((undefined1)uStack_288))) & 0xFFFFU) << 0));
        sub_main_00460BD0(iVar6 + 0x27ed8,&uStack_288,0x10,pcStack_2e8);
      }
    }
    uVar14 = uVar14 + 1;
    if (0x1d < uVar14) break;
  }
  uVar14 = 0;
  if (bVar18) {
    uVar14 = 2;
  }
  if (bVar2) {
    uVar14 = uVar14 | 4;
  }
  if ((iStack_28c != 0 || bVar18) || bVar2) {
    uVar14 = uVar14 | 1;
  }
  iVar6 = sub_main_00460E70(piStack_50);
  if (iVar6 == 0) {
    uVar15 = 0;
    do {
      iVar6 = iVar5 + uVar15 * 0x298;
      uVar10 = iVar6 + 0x600;
      bVar18 = *(ushort *)(iVar6 + 0x640) == ((int)0x73C2);
      if (bVar18) {
        uVar10 = (uint)*(ushort *)(iVar6 + 0x642);
      }
      if (bVar18 && uVar10 == ((int)0x225D)) {
        *(undefined4 *)(data_00445AE0 + iVar5) = *(undefined4 *)(iVar5 + uVar15 * 0x298 + 0x640);
        iVar6 = sub_main_0014E380();
        sub_main_00463E00(**(int **)(iVar6 + 0x1c) + 0x1c8d4,0xb5,1);
        goto LAB_00445838;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x1e);
  }
  else {
    iVar6 = sub_main_004613E4(piStack_50);
    if (iVar6 == 0) {
LAB_00445838:
      uVar14 = uVar14 | 8;
    }
  }
  uVar15 = 0;
  *(undefined1 *)(iVar5 + 0x3ff) = 0;
  do {
    iVar6 = iVar5 + uVar15 * 0x298;
    if ((*(int *)(iVar6 + 0x414) == 0) &&
       (*(int *)(iVar6 + 0x408) != 0 || *(int *)(iVar6 + 0x40c) != 0)) {
      uVar8 = sub_main_002DC98C(iVar6 + 0x400,0x298,0xffffffff);
      *(undefined4 *)(iVar6 + 0x414) = uVar8;
    }
    uVar15 = uVar15 + 1;
  } while (uVar15 < 0x1e);
  iVar6 = sub_main_0014E380();
  iVar6 = *(int *)(iVar6 + 0x48);
  if (iVar6 != 0) {
    iVar5 = *(int *)(iVar6 + 0x1f0);
  }
  if (iVar6 != 0 && iVar5 != 0) {
    uVar8 = sub_main_0014E380();
    sub_main_0019C998(iVar5,uVar8);
  }
  return uVar14;
LAB_0044564c:
  if (uVar11 == 0xffffffff) goto LAB_00445654;
  goto LAB_00445668;
}

