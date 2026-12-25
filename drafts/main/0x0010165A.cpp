//@flags: fpregO2
//! 0x0010165A sub_main_0010165A
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0010145C(...);
extern "C" int sub_main_00102384(...);
extern "C" int sub_main_00102388(...);
extern "C" byte * sub_main_002FF9D8(void);
extern "C" int sub_main_002FFB94(...);
extern "C" int sub_main_00300870(...);
extern "C" void sub_main_0010165A(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4)
{
  byte *pbVar1;
  int iVar2;
  undefined3 uVar6;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined1 uStack_68;
  char acStack_67 [18];
  char acStack_55 [5];
  uint uStack_50;
  undefined1 *puStack_4c;
  int iStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [9];
  undefined1 auStack_2f [3];
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int *piStack_18;
  
  iStack_48 = 0;
  iVar12 = param_4[2];
  uVar8 = param_4[1];
  iStack_2c = 0;
  uStack_24 = param_1;
  uStack_20 = param_2;
  puStack_1c = param_3;
  piStack_18 = param_4;
  pbVar1 = sub_main_002FF9D8();
  uStack_28 = (uint)*(byte *)((int)*(int **)(pbVar1 + 0xc) + **(int **)(pbVar1 + 0xc));
  puVar10 = (undefined1 *)0xffffffff;
  do {
    puVar11 = puVar10;
    puVar10 = puVar11 + 1;
    uStack_50 = (*(code *)param_4[6])(uStack_20);
    iVar2 = (*(code *)param_4[8])();
} while (iVar2 != 0);
  if (uStack_50 == 0xffffffff) {
    return;
  }
  uVar8 = uVar8 & 0xfffff97f;
  if (0 < iVar12) {
    if (uStack_50 != 0x2b) {
      if (uStack_50 != 0x2d) goto LAB_001016c2;
      uVar8 = uVar8 | 0x400;
    }
    puVar10 = puVar11 + 2;
    uStack_50 = (*(code *)param_4[6])(uStack_20);
    iVar12 = iVar12 + -1;
  }
LAB_001016c2:
  uVar6 = (undefined3)((uVar8 << 0x15) >> 8);
  if ((int)(uVar8 << 0x15) < 0) {
    uVar3 = ((u32)(uVar6) << 8 | (u32)(u8)(0x2d));
  }
  else {
    uVar3 = ((u32)(uVar6) << 8 | (u32)(u8)(0x2b));
  }
  uStack_68 = (undefined1)uVar3;
  pcStack_44 = acStack_67;
  puStack_4c = auStack_38;
  if (0 < iVar12) {
    if ((((uStack_50 == 0x69) || (uStack_50 == 0x49)) || (uStack_50 == 0x6e)) || (uStack_50 == 0x4e)
       ) {
      undefined1 *puStack_78;
      uStack_6c = uStack_50;
      puStack_78 = puVar10;
      uStack_74 = uVar8;
      iStack_70 = iVar12;
      iVar2 = sub_main_00102388(uVar3,uStack_20,puStack_1c,param_4);
      if (iVar2 != -3) {
        return;
      }
    }
    do {
      if (uStack_50 != 0x30) {
        if (((uStack_50 == 0x78) || (uStack_50 == 0x58)) && (iStack_2c == 1)) {
          undefined1 *puStack_78;
          iVar2 = -3;
          puStack_78 = puVar10;
          uStack_74 = uVar8;
          iStack_70 = iVar12;
          sub_main_00102384(0xfffffffd,uStack_20,puStack_1c,param_4);
          if (iVar2 != -3) {
            return;
          }
        }
        break;
      }
      puVar10 = puVar10 + 1;
      uStack_50 = (*(code *)param_4[6])(uStack_20);
      iVar12 = iVar12 + -1;
      uVar8 = uVar8 | 0x200;
      *(undefined1 * *)puStack_1c = puVar10;
      iStack_2c = iStack_2c + 1;
    } while (0 < iVar12);
  }
  if (uStack_50 == uStack_28) {
    uVar8 = uVar8 | 0x80;
    puVar11 = puVar10;
    while( true ) {
      iVar12 = iVar12 + -1;
      puVar10 = puVar11 + 1;
      uStack_50 = (*(code *)param_4[6])(uStack_20);
      if (uStack_50 != 0x30) break;
      iStack_48 = iStack_48 + -1;
      uVar8 = uVar8 | 0x200;
      *(undefined1 * *)puStack_1c = puVar11 + 2;
      uStack_50 = 0x30;
      puVar11 = puVar10;
    }
  }
  do {
    if (!(iVar12 < 1)) {
      if ((uStack_50 == uStack_28) && (-1 < (int)(uVar8 << 0x18))) {
        uVar9 = uVar8 | 0x80;
      }
      else {
        iVar2 = sub_main_002FFB94(uStack_50);
        if (iVar2 == 0) {
          if ((0 < iVar12) &&
             (((uStack_50 == 0x65 || (uStack_50 == 0x45)) && ((int)(uVar8 << 0x16) < 0)))) {
            undefined1 *puStack_78;
            uVar8 = uVar8 & 0xfffffcff;
            iVar2 = iVar12 + -1;
            puVar11 = puVar10 + 1;
            uStack_50 = (*(code *)param_4[6])(uStack_20);
            if (0 < iVar2) {
              if (uStack_50 != 0x2b) {
                if (uStack_50 != 0x2d) goto LAB_00101834;
                uVar8 = uVar8 | 0x100;
              }
              puVar11 = puVar10 + 2;
              uStack_50 = (*(code *)param_4[6])(uStack_20);
              iVar2 = iVar12 + -2;
            }
  LAB_00101834:
            if ((int)(uVar8 << 0x17) < 0) {
              uVar7 = 0x2d;
            }
            else {
              uVar7 = 0x2b;
            }
            *puStack_4c = uVar7;
            puStack_78 = puStack_4c + 1;
            puStack_4c = puStack_78;
            while ((0 < iVar2 && (iVar12 = sub_main_002FFB94(uStack_50), iVar12 != 0))) {
              iVar2 = iVar2 + -1;
              if (puStack_4c < auStack_2f) {
                *puStack_4c = (char)(uStack_50 - 0x30);
                if (((uStack_50 - 0x30 & 0xff) != 0) || (puStack_78 < puStack_4c)) {
                  puStack_4c = puStack_4c + 1;
                }
              }
              else {
                iStack_48 = ((int)0xFFFFD8F1);
                if (-1 < (int)(uVar8 << 0x17)) {
                  iStack_48 = -((int)0xFFFFD8F1);
                }
              }
              puVar11 = puVar11 + 1;
              uStack_50 = (*(code *)param_4[6])(uStack_20);
              *(undefined1 * *)puStack_1c = puVar11;
              uVar8 = uVar8 | 0x200;
            }
          }
          goto LAB_001018a6;
        }
        uVar9 = uVar8 | 0x200;
        if (pcStack_44 < acStack_55) {
          *pcStack_44 = (char)uStack_50 + -0x30;
          pcStack_44 = pcStack_44 + 1;
          if ((int)(uVar8 << 0x18) < 0) {
            iStack_48 = iStack_48 + -1;
          }
        }
        else if (-1 < (int)(uVar8 << 0x18)) {
          iStack_48 = iStack_48 + 1;
        }
      }
      iVar12 = iVar12 + -1;
      if ((int)(uVar9 << 0x16) < 0) {
        *(undefined1 * *)puStack_1c = puVar10 + 1;
      }
      puVar10 = puVar10 + 1;
      uStack_50 = (*(code *)param_4[6])(uStack_20);
      uVar8 = uVar9;
    }
    else {
    undefined1 *puStack_78;
LAB_001018a6:
      (*(code *)param_4[7])(uStack_20);
      *pcStack_44 = -1;
      *puStack_4c = 0xff;
      uStack_40 = 0;
      uStack_3c = 0;
      sub_main_0010145C(&uStack_40,auStack_38,&uStack_68,iStack_48);
      if ((u32)(-1) < (u32)((int)(uVar8 << 0x16))) {
        return;
      }
      if ((uVar8 & 0x24) != 0) {
        if ((uVar8 & 1) != 0) {
          return;
        }
        piVar4 = (int *)*param_4;
        *param_4 = (int)(piVar4 + 1);
        puVar5 = (undefined4 *)*piVar4;
        *puVar5 = uStack_40;
        puVar5[1] = uStack_3c;
        return;
      }
      sub_main_00300870(&puStack_78,&uStack_40);
      if ((uVar8 & 1) != 0) {
        return;
      }
      puVar5 = (undefined4 *)*param_4;
      *param_4 = (int)(puVar5 + 1);
      *(undefined1 **)*puVar5 = puStack_78;
      return;
    }
  } while( true );
}

