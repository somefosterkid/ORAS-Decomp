//@flags: O2
//! 0x002FF59A sub_main_002FF59A
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00194768(int, int, int, uint *);
extern "C" uint sub_main_002FF2FC(int, int, int *);
extern "C" void sub_main_002FF304(int *, int, int);
extern "C" ulonglong sub_main_002FF3D8(undefined8 *, int *);
extern "C" ulonglong sub_main_002FF408(undefined8 *, int *);
extern "C" longlong sub_main_002FF438(void);
extern "C" void sub_main_002FF59A(uint *param_1,char *param_2,int *param_3,uint param_4,uint param_5)
{
  int iVar5;
  uint uVar7;
  uint uVar8;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puStack_24;
  char *pcStack_20;
  int *piStack_1c;
  uint uStack_18;
  
  iStack_40 = *param_3;
  uStack_3c = param_3[1];
  uVar8 = uStack_3c & 0x7fffffff;
  uVar7 = (uStack_3c & 0x7fffffff) >> 0x14;
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
  }
  puStack_24 = param_1;
  pcStack_20 = param_2;
  piStack_1c = param_3;
  uStack_18 = param_4;
  uStack_38 = sub_main_002FF2FC(0,0,param_3 + 2);
  uStack_38 = uStack_38 & 0xc00000;
  if ((int)uStack_3c < 0) {
    uStack_38 = uStack_38 * 5 >> 1 & 0xc00000;
  }
  uStack_38 = uStack_38 >> 0x16;
  if (1 < uStack_38) {
    uStack_38 = 0xffffffff;
  }
  if (uVar8 == 0 && iStack_40 == 0) {
    if (param_5 == 1) {
      uVar8 = 0;
      uVar7 = ~param_4;
    }
    else {
      for (iVar5 = 0; iVar5 < (int)param_4; iVar5 = iVar5 + 1) {
        param_2[iVar5] = '0';
      }
      uVar7 = 0;
      uVar8 = param_4;
    }
    param_2[uVar8] = '\0';
    puStack_24[2] = param_5;
    *puStack_24 = uVar7;
    puStack_24[1] = uVar8;
    return;
  }
  uVar8 = (int)(((int)0x4D10) * (uVar7 + ((int)0xFFFFFC01))) >> 0x10;
LAB_002ff3fe:
  do {
    int iStack_34;
    uint uStack_44;
    uint uStack_48;
    undefined4 uStack_4c;
    undefined4 uStack_50;
    int iStack_54;
    uint uStack_58;
    undefined8 uStack_60;
    longlong lVar11;
    ulonglong uVar10;
    undefined8 uVar9;
    uint uVar6;
    undefined4 uVar4;
    int iVar3;
    bool bVar2;
    if (param_5 == 0) {
      iVar5 = (uVar8 - param_4) + 1;
    }
    else {
      iVar5 = -param_4;
    }
    uVar7 = uStack_38;
    if (0 < iVar5) {
      uVar7 = -uStack_38;
    }
    iVar3 = iVar5;
    if (iVar5 < 0) {
      iVar3 = -iVar5;
    }
    sub_main_002FF304(&iStack_34,iVar3,uVar7);
    iStack_54 = iStack_34;
    uStack_50 = uStack_30;
    uStack_4c = uStack_2c;
    uVar9 = sub_main_00194768(uStack_3c,iStack_40,uStack_2c,&uStack_48);
    uStack_60 = (undefined8)(((u64)uStack_60 & ~(0xFFFFFFFFULL << 32)) | (((u64)((undefined4)((ulonglong)uVar9 >> 0x20)) & 0xFFFFFFFFULL) << 32));
    uStack_60 = (undefined8)(((u64)uStack_60 & ~(0xFFFFFFFFULL << 0)) | (((u64)((int)uVar9 + ((int)0xFFFFDFE1)) & 0xFFFFFFFFULL) << 0));
    uVar7 = uStack_38;
    if (iVar5 < 1) {
      iStack_54 = iStack_54 + ((int)0xFFFFDFE1);
      uVar10 = sub_main_002FF408(&uStack_60,&iStack_54);
    }
    else {
      iStack_54 = iStack_54 - ((int)0xFFFFDFE1);
      uVar10 = sub_main_002FF3D8(&uStack_60,&iStack_54);
    }
    uStack_60 = (undefined8)(((u64)uStack_60 & ~(0xFFFFFFFFULL << 32)) | (((u64)((undefined4)(uVar10 >> 0x20)) & 0xFFFFFFFFULL) << 32));
    uVar6 = uVar7;
    uVar4 = ((u32)((ulonglong)(uStack_60) >> 32));
    if ((uVar10) != 0) {
      uVar6 = 0xffffffff;
      uVar4 = 0x7fffffff;
    }
    lVar11 = ((ulonglong)(uVar4) << 32 | (ulonglong)(u32)(uVar6));
    uStack_58 = uVar7;
    if (param_5 != 0) {
      uVar7 = 0;
      uStack_60 = (undefined8)(((u64)uStack_60 & ~(0xFFFFFFFFULL << 0)) | (((u64)(0) & 0xFFFFFFFFULL) << 0));
      while( true ) {
        uVar6 = (uint)lVar11 | (uint)((ulonglong)lVar11 >> 0x20);
        if ((uVar6 == 0) || (0x10 < (int)uVar7)) break;
        lVar11 = sub_main_002FF438();
        param_2[uVar7] = (char)uVar6 + '0';
        uVar7 = uVar7 + 1;
      }
      if (lVar11 != 0) {
        if ((int)uStack_60 != 0) goto LAB_002ff52a;
        param_4 = 0x11;
        param_5 = 0;
        goto LAB_002ff3fe;
      }
      uVar8 = uVar7;
      for (iVar5 = 0; uVar8 = uVar8 - 1, iVar5 < (int)uVar8; iVar5 = iVar5 + 1) {
        char cVar1;
        cVar1 = param_2[iVar5];
        param_2[iVar5] = param_2[uVar8];
        param_2[uVar8] = cVar1;
      }
      uStack_48 = (uVar7 - param_4) - 1;
      uStack_44 = uVar7;
LAB_002ff52a:
      param_2[uStack_44] = '\0';
      puStack_24[1] = uStack_44;
      *puStack_24 = uStack_48;
      puStack_24[2] = param_5;
      return;
    }
    iVar5 = 0;
    uVar7 = param_4;
    uStack_60 = uVar10;
    while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
      lVar11 = sub_main_002FF438();
      iVar5 = iVar5 + 0x30;
      param_2[uVar7] = (char)iVar5;
    }
    bVar2 = true;
    if (lVar11 == 0) {
      if (*param_2 == '0') {
        bVar2 = false;
        uVar8 = uVar8 - 1;
      }
    }
    else {
      bVar2 = false;
      uVar8 = uVar8 + 1;
    }
    uStack_48 = uVar8;
    uStack_44 = param_4;
    if (bVar2) goto LAB_002ff52a;
  } while( true );
}

