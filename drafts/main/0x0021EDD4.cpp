//! 0x0021EDD4 sub_main_0021EDD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00184910(u32 size);
extern "C" void sub_main_00212624(int param_1,int param_2,undefined4 param_3,uint param_4);
extern "C" undefined4 sub_main_002278CC(int param_1,undefined2 param_2,undefined4 param_3);
extern "C" undefined4 sub_main_0026CA44(int param_1);
extern "C" int sub_main_002A4134(int param_1);
extern "C" void sub_main_00300C70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_main_0030182C(void *);
extern "C" void sub_main_00573794(int *param_1,uint param_2,undefined4 param_3);
extern "C" void sub_main_00574B8C(int *param_1,uint param_2,undefined1 param_3);
extern int data_0021F164;
extern "C" void sub_main_0021EDD4(u8 *param_1,u8 *param_2)
{
  uint uVar1; u8 *uVar1_p;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12; u8 *uVar12_p;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  uint uStack_30;
  uint auStack_2c [2];
  
  uVar1_p = param_1 + 0x100;
  uVar12_p = param_2 + 1;
  *(short *)(param_1 + 0x104) = (short)param_2;
  if (0x3ffffffe < uVar12_p && param_2 != 0x3ffffffe) {
    uVar1 = 0x3fffffff;
  }
  auStack_2c[0] = uVar12_p;
  if (0x3ffffffe < uVar12_p && param_2 != 0x3ffffffe) {
    uStack_30 = uVar1;
    sub_main_00300C70(8,&data_0021F164,&data_0021F164);
  }
  uVar1 = *(uint *)(param_1 + 0x90);
  if ((uint)((int)(*(int *)(param_1 + 0x98) - uVar1) >> 2) < auStack_2c[0]) {
    uVar1 = (int)(*(int *)(param_1 + 0x94) - uVar1) >> 2;
    uStack_30 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
    if (uStack_30 < uVar1 + 0x20) {
      uStack_30 = uVar1 + 0x20;
    }
    puVar13 = auStack_2c;
    if (auStack_2c[0] < uStack_30) {
      puVar13 = &uStack_30;
    }
    uVar14 = *puVar13;
    puVar2 = (undefined4 *)sub_main_00184910(uVar14 << 2);
    puVar9 = *(undefined4 **)(param_1 + 0x94);
    puVar8 = puVar2;
    for (puVar3 = *(undefined4 **)(param_1 + 0x90); puVar3 != puVar9; puVar3 = puVar3 + 1) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar3;
      }
      puVar8 = puVar8 + 1;
    }
    uVar1 = *(uint *)(param_1 + 0x94);
    uVar7 = *(uint *)(param_1 + 0x90);
    if (uVar7 < uVar1) {
      puVar9 = (undefined4 *)(uVar1 - uVar7);
    }
    if (uVar7 < uVar1) {
      uVar10 = ((uint)puVar9 & 7) >> 2;
    }
    else {
      uVar10 = 0;
    }
    for (iVar4 = uVar10 + 1; iVar4 < ((int)(uVar1 - uVar7) >> 2) + 1; iVar4 = iVar4 + 2) {
    }
    if (uVar7 != 0) {
      pcVar11 = *(code **)(uVar7 - 8);
      if (pcVar11 == (code *)0x0) {
        sub_main_0030182C((undefined4 *)(uVar7 - 8));
      }
      else {
        (*pcVar11)();
      }
    }
    iVar4 = *(int *)(param_1 + 0x90);
    *(undefined4 **)(param_1 + 0x90) = puVar2;
    uVar1 = (*(int *)(param_1 + 0x94) - iVar4 & 0xfffffffcU) + (int)puVar2;
    *(uint *)(param_1 + 0x94) = uVar1;
    *(undefined4 **)(param_1 + 0x98) = puVar2 + uVar14;
  }
  if (0x3fffffff < uVar12_p) {
    uVar1 = 0x3fffffff;
  }
  auStack_2c[0] = uVar12_p;
  if (0x3fffffff < uVar12_p) {
    uStack_30 = uVar1;
    sub_main_00300C70(8,&data_0021F164,&data_0021F164,uVar12_p);
  }
  if ((uint)(*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0x9c) >> 2) < auStack_2c[0]) {
    uVar1 = *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) >> 2;
    uStack_30 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
    if (uStack_30 < uVar1 + 0x20) {
      uStack_30 = uVar1 + 0x20;
    }
    puVar13 = &uStack_30;
    if (uStack_30 <= auStack_2c[0]) {
      puVar13 = auStack_2c;
    }
    uVar1 = *puVar13;
    puVar2 = (undefined4 *)sub_main_00184910(uVar1 << 2);
    puVar9 = *(undefined4 **)(param_1 + 0xa0);
    puVar3 = puVar2;
    for (puVar8 = *(undefined4 **)(param_1 + 0x9c); puVar8 != puVar9; puVar8 = puVar8 + 1) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar8;
      }
      puVar3 = puVar3 + 1;
    }
    uVar14 = *(uint *)(param_1 + 0x9c);
    uVar7 = *(uint *)(param_1 + 0xa0);
    if (uVar14 < uVar7) {
      puVar3 = (undefined4 *)(uVar7 - uVar14);
    }
    if (uVar14 < uVar7) {
      puVar3 = (undefined4 *)((int)puVar3 << 0x1d);
    }
    if (uVar14 < uVar7) {
      uVar10 = (uint)puVar3 >> 0x1f;
    }
    else {
      uVar10 = 0;
    }
    for (iVar4 = uVar10 + 1; iVar4 < ((int)(uVar7 - uVar14) >> 2) + 1; iVar4 = iVar4 + 2) {
    }
    if (uVar14 != 0) {
      pcVar11 = *(code **)(uVar14 - 8);
      if (pcVar11 == (code *)0x0) {
        sub_main_0030182C((undefined4 *)(uVar14 - 8));
      }
      else {
        (*pcVar11)();
      }
    }
    iVar4 = *(int *)(param_1 + 0x9c);
    *(undefined4 **)(param_1 + 0x9c) = puVar2;
    *(uint *)(param_1 + 0xa0) = (*(int *)(param_1 + 0xa0) - iVar4 & 0xfffffffcU) + (int)puVar2;
    *(undefined4 **)(param_1 + 0xa4) = puVar2 + uVar1;
  }
  sub_main_00573794(param_1 + 0x164,param_2 + 1,0);
  uVar14 = param_2 + 1;
  puVar8 = *(undefined4 **)(param_1 + 0x130);
  puVar3 = *(undefined4 **)(param_1 + 0x134);
  uVar1 = (int)puVar3 - (int)puVar8 >> 2;
  if (uVar1 < uVar14) {
    iVar4 = uVar14 - uVar1;
    if (iVar4 != 0) {
      uVar14 = iVar4 + uVar1;
      if ((uint)(*(int *)(param_1 + 0x138) - (int)puVar8 >> 2) < uVar14) {
        uVar10 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
        uVar7 = uVar1 + 0x20;
        if (uVar1 + 0x20 <= uVar10) {
          uVar7 = uVar10;
        }
        if ((uVar14 <= uVar7) && (uVar14 = uVar10, uVar10 < uVar1 + 0x20)) {
          uVar14 = uVar1 + 0x20;
        }
        puVar9 = (undefined4 *)sub_main_00184910(uVar14 << 2);
        puVar2 = puVar9;
        for (puVar8 = *(undefined4 **)(param_1 + 0x130); puVar8 != puVar3; puVar8 = puVar8 + 1) {
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *puVar8;
          }
          puVar2 = puVar2 + 1;
        }
        puVar8 = (undefined4 *)
                 (((int)puVar3 - *(int *)(param_1 + 0x130) & 0xfffffffcU) + (int)puVar9);
        for (iVar15 = iVar4; iVar15 != 0; iVar15 = iVar15 + -1) {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = 0;
          }
          puVar8 = puVar8 + 1;
        }
        puVar2 = *(undefined4 **)(param_1 + 0x134);
        puVar8 = puVar9 + iVar4 + ((int)puVar3 - *(int *)(param_1 + 0x130) >> 2);
        for (; puVar3 != puVar2; puVar3 = puVar3 + 1) {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *puVar3;
          }
          puVar8 = puVar8 + 1;
        }
        uVar7 = *(uint *)(param_1 + 0x134);
        uVar10 = *(uint *)(param_1 + 0x130);
        uVar1 = uVar7;
        if (uVar10 < uVar7) {
          uVar1 = (uVar7 - uVar10) * 0x20000000;
        }
        iVar15 = (int)(uVar7 - uVar10) >> 2;
        if (uVar10 < uVar7) {
          uVar1 = uVar1 >> 0x1f;
        }
        else {
          uVar1 = 0;
        }
        for (iVar5 = uVar1 + 1; iVar5 < iVar15 + 1; iVar5 = iVar5 + 2) {
        }
        if (uVar10 != 0) {
          if (*(code **)(uVar10 - 8) == (code *)0x0) {
            sub_main_0030182C(uVar10 - 8);
          }
          else {
            (**(code **)(uVar10 - 8))();
          }
        }
        *(undefined4 **)(param_1 + 0x138) = puVar9 + uVar14;
        *(undefined4 **)(param_1 + 0x134) = puVar9 + iVar15 + iVar4;
        *(undefined4 **)(param_1 + 0x130) = puVar9;
      }
      else {
        *(undefined4 **)(param_1 + 0x134) = puVar3 + iVar4;
        if (puVar3 + iVar4 < puVar3) {
          puVar9 = puVar3 + -iVar4;
          puVar2 = puVar3;
          for (puVar8 = puVar9; puVar8 != puVar3; puVar8 = puVar8 + 1) {
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = *puVar8;
            }
            puVar2 = puVar2 + 1;
          }
          iVar15 = (int)puVar9 - (int)puVar3 >> 2;
          if (0 < iVar15) {
            iVar5 = 0;
            do {
              iVar15 = iVar15 + -1;
              puVar3[iVar5 + -1] = puVar9[iVar5 + -1];
              iVar5 = iVar5 + -1;
            } while (iVar15 != 0);
          }
          iVar4 = (int)(puVar3 + iVar4) - (int)puVar3;
          if (0 < iVar4 >> 2) {
            puVar8 = puVar3;
            if (iVar4 * 0x20000000 < 0) {
              puVar8 = puVar3 + 1;
              *puVar3 = 0;
            }
            for (iVar4 = iVar4 >> 3; iVar4 != 0; iVar4 = iVar4 + -1) {
              puVar3 = puVar8 + 1;
              *puVar8 = 0;
              puVar8 = puVar8 + 2;
              *puVar3 = 0;
            }
          }
        }
        else {
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = 0;
            }
            puVar3 = puVar3 + 1;
          }
        }
      }
    }
  }
  else if ((uVar14 < uVar1) && (puVar2 = puVar8 + uVar14, puVar8 != puVar3)) {
    if (puVar2 < puVar3) {
      puVar8 = (undefined4 *)((int)puVar3 - (int)puVar2);
    }
    if (puVar2 < puVar3) {
      uVar1 = ((uint)puVar8 & 7) >> 2;
    }
    else {
      uVar1 = 0;
    }
    iVar4 = uVar1 + 1;
    if (iVar4 < ((int)puVar3 - (int)puVar2 >> 2) + 1) {
      do {
        iVar4 = iVar4 + 2;
      } while (iVar4 < ((int)puVar3 - (int)puVar2 >> 2) + 1);
    }
    *(uint *)(param_1 + 0x134) = (int)puVar3 - ((int)puVar3 - (int)puVar2 & 0xfffffffcU);
  }
  sub_main_00574B8C(param_1 + 0x13c,param_2 + 1,1);
  sub_main_00212624(param_1 + 0x200,uVar12_p & 0xffff);
  iVar4 = 0;
  if (0 < (int)uVar12_p) {
    do {
      iVar15 = sub_main_00184910(0x28);
      if (iVar15 == 0) {
        uVar16 = 0;
      }
      else {
        uVar16 = sub_main_0026CA44();
      }
      puVar13 = (uint *)(param_1 + 0x90);
      puVar3 = *(undefined4 **)(param_1 + 0x94);
      if (puVar3 == *(undefined4 **)(param_1 + 0x98)) {
        uVar1 = (int)((int)puVar3 - *puVar13) >> 2;
        if (uVar1 < (uint)((int)((int)*(undefined4 **)(param_1 + 0x98) - *puVar13) >> 2)) {
          *(undefined4 **)(param_1 + 0x94) = puVar3 + 1;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = puVar3[-1];
          }
          *puVar3 = uVar16;
        }
        else {
          uVar14 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
          if (uVar14 < uVar1 + 0x20) {
            uVar14 = uVar1 + 0x20;
          }
          puVar9 = (undefined4 *)sub_main_00184910(uVar14 << 2);
          puVar2 = puVar9;
          for (puVar8 = (undefined4 *)*puVar13; puVar8 != puVar3; puVar8 = puVar8 + 1) {
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = *puVar8;
            }
            puVar2 = puVar2 + 1;
          }
          puVar8 = (undefined4 *)(((int)puVar3 - *puVar13 & 0xfffffffc) + (int)puVar9);
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = uVar16;
          }
          puVar2 = *(undefined4 **)(param_1 + 0x94);
          puVar8 = (undefined4 *)(((int)puVar3 - *puVar13 & 0xfffffffc) + (int)puVar9);
          for (; puVar3 != puVar2; puVar3 = puVar3 + 1) {
            puVar8 = puVar8 + 1;
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = *puVar3;
            }
          }
          uVar7 = *(uint *)(param_1 + 0x94);
          uVar10 = *puVar13;
          uVar1 = uVar7;
          if (uVar10 < uVar7) {
            uVar1 = (uVar7 - uVar10) * 0x20000000;
          }
          iVar15 = (int)(uVar7 - uVar10) >> 2;
          if (uVar10 < uVar7) {
            uVar1 = uVar1 >> 0x1f;
          }
          else {
            uVar1 = 0;
          }
          for (iVar5 = uVar1 + 1; iVar5 < iVar15 + 1; iVar5 = iVar5 + 2) {
          }
          if (uVar10 != 0) {
            if (*(code **)(uVar10 - 8) == (code *)0x0) {
              sub_main_0030182C(uVar10 - 8);
            }
            else {
              (**(code **)(uVar10 - 8))();
            }
          }
          *(undefined4 **)(param_1 + 0x98) = puVar9 + uVar14;
          *(undefined4 **)(param_1 + 0x94) = puVar9 + iVar15 + 1;
          *puVar13 = (uint)puVar9;
        }
      }
      else {
        *(undefined4 **)(param_1 + 0x94) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = uVar16;
        }
      }
      iVar15 = sub_main_00184910(0x74);
      if (iVar15 == 0) {
        uVar16 = 0;
      }
      else {
        iVar5 = sub_main_002A4134(*(undefined4 *)(param_1 + 4));
        iVar6 = sub_main_002A4134(*(undefined4 *)(param_1 + 4));
        uVar16 = sub_main_002278CC(iVar15,*(uint *)(iVar6 + 0x78) & 0xffff,
                                   *(undefined4 *)(iVar5 + 0x7c));
      }
      puVar13 = (uint *)(param_1 + 0x9c);
      puVar3 = *(undefined4 **)(param_1 + 0xa0);
      if (puVar3 == *(undefined4 **)(param_1 + 0xa4)) {
        uVar1 = (int)((int)puVar3 - *puVar13) >> 2;
        if (uVar1 < (uint)((int)((int)*(undefined4 **)(param_1 + 0xa4) - *puVar13) >> 2)) {
          *(undefined4 **)(param_1 + 0xa0) = puVar3 + 1;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = puVar3[-1];
          }
          *puVar3 = uVar16;
        }
        else {
          uVar14 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
          if (uVar14 < uVar1 + 0x20) {
            uVar14 = uVar1 + 0x20;
          }
          puVar9 = (undefined4 *)sub_main_00184910(uVar14 << 2);
          puVar2 = puVar9;
          for (puVar8 = (undefined4 *)*puVar13; puVar8 != puVar3; puVar8 = puVar8 + 1) {
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = *puVar8;
            }
            puVar2 = puVar2 + 1;
          }
          puVar8 = (undefined4 *)(((int)puVar3 - *puVar13 & 0xfffffffc) + (int)puVar9);
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = uVar16;
          }
          puVar2 = *(undefined4 **)(param_1 + 0xa0);
          puVar8 = (undefined4 *)(((int)puVar3 - *puVar13 & 0xfffffffc) + (int)puVar9);
          for (; puVar3 != puVar2; puVar3 = puVar3 + 1) {
            puVar8 = puVar8 + 1;
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = *puVar3;
            }
          }
          uVar7 = *(uint *)(param_1 + 0xa0);
          uVar10 = *puVar13;
          uVar1 = uVar7;
          if (uVar10 < uVar7) {
            uVar1 = (uVar7 - uVar10) * 0x20000000;
          }
          iVar15 = (int)(uVar7 - uVar10) >> 2;
          if (uVar10 < uVar7) {
            uVar1 = uVar1 >> 0x1f;
          }
          else {
            uVar1 = 0;
          }
          for (iVar5 = uVar1 + 1; iVar5 < iVar15 + 1; iVar5 = iVar5 + 2) {
          }
          if (uVar10 != 0) {
            if (*(code **)(uVar10 - 8) == (code *)0x0) {
              sub_main_0030182C(uVar10 - 8);
            }
            else {
              (**(code **)(uVar10 - 8))();
            }
          }
          *(undefined4 **)(param_1 + 0xa4) = puVar9 + uVar14;
          *(undefined4 **)(param_1 + 0xa0) = puVar9 + iVar15 + 1;
          *puVar13 = (uint)puVar9;
        }
      }
      else {
        *(undefined4 **)(param_1 + 0xa0) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = uVar16;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar12_p);
  }
  return;
}

