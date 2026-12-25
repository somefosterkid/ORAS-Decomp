//@flags: fpreg
//! 0x00508DAC sub_main_00508DAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001027F0(...);
extern "C" int sub_main_002FF220(...);
extern "C" int sub_main_00506518(...);
extern "C" void sub_main_00506A0C(...);
static undefined4 sub_main_00508DAC_body(int *param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6, uint *param_7, undefined4 param_8, code *param_9, code *param_10, undefined4 param_11, s32 k0) {
  int iVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined2 auStack_98 [20];
  undefined1 auStack_70 [44];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  
  if (param_2 != 0x66) {
    if (param_2 < 0x66) {
      if (param_2 == 0x25) {
LAB_00508c0c:
        (*param_10)(param_11);
        return 0;
      }
      if (!(param_2 != 99)) {
        iVar4 = param_1[2];
        if (iVar4 == 0) {
          iVar4 = *(int *)(*param_1 + 0x10) + *param_1;
        }
        iVar1 = param_1[8];
        if ((param_3 < iVar1) || (iVar1 = param_1[10], iVar1 <= param_3)) {
          bVar6 = -1 < param_3;
          bVar7 = param_3 == 0;
          if (bVar6) {
            iVar1 = param_1[0xb];
            bVar7 = iVar1 == param_3;
          }
          if (!bVar7 && (bVar6 && param_3 <= iVar1)) {
            param_7 = (uint *)(iVar4 + param_3);
          }
          if (!bVar7 && (bVar6 && param_3 <= iVar1)) goto LAB_00508c64;
        }
        param_7 = (uint *)0x0;
  LAB_00508c64:
        iVar4 = param_6 + -1;
        if (param_4 != 0x2d) {
          iVar1 = param_6 + -2;
          iVar5 = iVar4;
          while (iVar4 = iVar1, 0 < iVar5) {
            (*param_10)(param_11,param_8);
            iVar1 = iVar4 + -1;
            iVar5 = iVar4;
          }
        }
        (*param_10)(param_11,(int)(char)*param_7);
        for (; 0 < iVar4; iVar4 = iVar4 + -1) {
          (*param_10)(param_11,param_8);
        }
        return 1;
      }
      else {
        if (param_2 != 100) goto LAB_00508c0c;
        iVar1 = param_1[2];
        iVar4 = 1;
        if (iVar1 == 0) {
          iVar1 = *(int *)(*param_1 + 0x10) + *param_1;
        }
        iVar5 = param_1[8];
        if ((param_3 < iVar5) || (iVar5 = param_1[10], iVar5 <= param_3)) {
          bVar6 = -1 < param_3;
          bVar7 = param_3 == 0;
          if (bVar6) {
            iVar5 = param_1[0xb];
            bVar7 = iVar5 == param_3;
          }
          if (!bVar7 && (bVar6 && param_3 <= iVar5)) {
            param_7 = (uint *)(iVar1 + param_3);
          }
          if (!bVar7 && (bVar6 && param_3 <= iVar5)) goto LAB_00508d14;
        }
        param_7 = (uint *)0x0;
LAB_00508d14:
        uVar2 = *param_7;
        if ((((int)uVar2 < 0) || (param_4 == 0x2b)) && (iVar4 = 2, (int)uVar2 < 0)) {
          uVar2 = -uVar2;
        }
        while (9 < (int)uVar2) {
          iVar4 = iVar4 + 1;
          iVar1 = (int)((ulonglong)((longlong)((int)0x66666667) * (longlong)(int)uVar2) >> 0x20);
          uVar2 = (iVar1 >> 2) - (iVar1 >> 0x1f);
        }
        param_6 = param_6 - iVar4;
        if (param_4 != 0x2d) {
          while (bVar7 = 0 < param_6, param_6 = param_6 + -1, bVar7) {
            (*param_10)(param_11,param_8);
          }
        }
        sub_main_00506A0C(auStack_70,*param_7,k0);
        if ((param_4 == 0x2b) && (-1 < (int)*param_7)) {
          (*param_10)(param_11,0x2b);
        }
        (*param_9)(param_11,auStack_70);
        for (; 0 < param_6; param_6 = param_6 + -1) {
          (*param_10)(param_11,param_8);
        }
        return 1;
      }
    }
    if (param_2 != 0x72) {
      if (!(param_2 != 0x73)) {
        uStack_44 = k0;
        uStack_40 = k0;
        uStack_3c = k0;
        puStack_38 = param_7;
        pcStack_34 = param_9;
        pcStack_30 = param_10;
        uStack_2c = param_11;
        iVar4 = param_1[2];
        if (iVar4 == 0) {
          iVar4 = *(int *)(*param_1 + 0x10) + *param_1;
        }
        iVar1 = param_1[8];
        if ((param_3 < iVar1) || (iVar1 = param_1[10], iVar1 <= param_3)) {
          bVar6 = -1 < param_3;
          bVar7 = param_3 == 0;
          if (bVar6) {
            iVar1 = param_1[0xb];
            bVar7 = iVar1 == param_3;
          }
          iVar5 = iVar1;
          if (!bVar7 && (bVar6 && param_3 <= iVar1)) {
            iVar5 = iVar4 + param_3;
          }
          if (!bVar7 && (bVar6 && param_3 <= iVar1)) goto LAB_00508f44;
        }
        iVar5 = k0;
  LAB_00508f44:
        sub_main_00506518(param_1,iVar5,&uStack_44);
        return 1;
      }
      else {
        if (param_2 != 0x78) goto LAB_00508c0c;
        iVar1 = param_1[2];
        iVar4 = 1;
        if (iVar1 == 0) {
          iVar1 = *(int *)(*param_1 + 0x10) + *param_1;
        }
        iVar5 = param_1[8];
        if ((param_3 < iVar5) || (iVar5 = param_1[10], iVar5 <= param_3)) {
          bVar6 = -1 < param_3;
          bVar7 = param_3 == 0;
          if (bVar6) {
            iVar5 = param_1[0xb];
            bVar7 = iVar5 == param_3;
          }
          if (!bVar7 && (bVar6 && param_3 <= iVar5)) {
            param_7 = (uint *)(iVar1 + param_3);
          }
          if (!bVar7 && (bVar6 && param_3 <= iVar5)) goto LAB_00508fa4;
        }
        param_7 = (uint *)0x0;
LAB_00508fa4:
        for (uVar2 = *param_7; 0xf < uVar2; uVar2 = uVar2 >> 4) {
          iVar4 = iVar4 + 1;
        }
        param_6 = param_6 - iVar4;
        if (param_4 != 0x2d) {
          while (bVar7 = 0 < param_6, param_6 = param_6 + -1, bVar7) {
            (*param_10)(param_11,param_8);
          }
        }
        sub_main_00506A0C(auStack_70,*param_7,1,k0);
        (*param_9)(param_11,auStack_70);
        for (; 0 < param_6; param_6 = param_6 + -1) {
          (*param_10)(param_11,param_8);
        }
        return 1;
      }
    }
  }
  if (param_7 == (uint *)0x7fffffff) {
    param_7 = (uint *)0x5;
  }
  else if (0x19 < (int)param_7) {
    param_7 = (uint *)0x19;
  }
  auStack_98[0] = ((int)0x25);
  if (param_4 != 0) {
    iVar4 = sub_main_002FF220(auStack_98);
    sub_main_001027F0((int)auStack_98 + iVar4,((int *)"%c"),param_4);
  }
  if (0 < param_6) {
    iVar4 = sub_main_002FF220(auStack_98);
    sub_main_001027F0((int)auStack_98 + iVar4,((int *)"%d"),param_6);
  }
  iVar4 = sub_main_002FF220(auStack_98);
  sub_main_001027F0((int)auStack_98 + iVar4,((int *)"..."),param_7);
  pfVar3 = (float *)param_1[2];
  if (pfVar3 == (float *)0x0) {
    pfVar3 = (float *)(*(int *)(*param_1 + 0x10) + *param_1);
  }
  iVar4 = param_1[8];
  if ((param_3 < iVar4) || (iVar4 = param_1[10], iVar4 <= param_3)) {
    bVar6 = -1 < param_3;
    bVar7 = param_3 == 0;
    if (bVar6) {
      iVar4 = param_1[0xb];
      bVar7 = iVar4 == param_3;
    }
    if (!bVar7 && (bVar6 && param_3 <= iVar4)) {
      pfVar3 = (float *)((int)pfVar3 + param_3);
    }
    if (!bVar7 && (bVar6 && param_3 <= iVar4)) goto LAB_00508ebc;
  }
  pfVar3 = (float *)0x0;
LAB_00508ebc:
  sub_main_001027F0(auStack_70,auStack_98,((u32)(ulonglong)((double)*pfVar3)),
                    (int)((ulonglong)(double)*pfVar3 >> 0x20));
  (*param_9)(param_11,auStack_70);
  return 1;
}

extern "C" undefined4 sub_main_00508DAC(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6, uint *param_7,undefined4 param_8,code *param_9,code *param_10,undefined4 param_11) {
    return sub_main_00508DAC_body(param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8, param_9, param_10, param_11, 0);
}

