//@flags: fpregO2
//! 0x002215A4 sub_main_002215A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D5CF0[];
extern u8 data_005D6960[];
extern u8 data_005DAB38[];
extern u8 data_006124E0[];
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_001838EC(...);
extern "C" int sub_main_00205618(int);
extern "C" int sub_main_0021319C(undefined4 *);
extern "C" void sub_main_002208E4(undefined4 *);
extern "C" undefined8 sub_main_00222C70(int);
extern "C" void sub_main_00227674(int);
extern "C" int sub_main_002279B8(void);
extern "C" undefined4 sub_main_00235B7C(...);
extern "C" void sub_main_0026C754(int);
extern "C" ulonglong sub_main_0030182C(void *);
extern "C" void sub_main_00551CEC(int *, int);
extern "C" void sub_main_0055234C(...);
extern "C" int sub_main_002215A4(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  code *pcVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  int iStack_24;
  undefined1 auStack_20 [4];
  
  *param_1 = ((int)data_005D5CF0);
  sub_main_002208E4(param_1);
  if (param_1[0x2b] != 0) {
    sub_main_00235B7C(param_1[1] + 0x14);
    piVar9 = (int *)param_1[0x2b];
    piVar1 = piVar9 + 1;
    do {
      iVar6 = *piVar1 + -1;
      bVar13 = (bool)((void)(piVar1), 1);
    } while (!bVar13);
    *piVar1 = iVar6;
    if (iVar6 == 0) {
      piVar1 = (int *)(uint)*(byte *)(piVar9 + 2);
    }
    if (iVar6 == 0 && piVar1 == (int *)0x0) {
      *(undefined1 *)(piVar9 + 2) = 1;
      (**(code **)(*piVar9 + 4))(piVar9);
    }
    param_1[0x2b] = 0;
  }
  iVar6 = ((int)data_006124E0);
  piVar1 = (int *)param_1[0x27];
  if ((int *)param_1[0x28] != piVar1) {
    do {
      iVar11 = *piVar1;
      if (*(char *)(iVar6 + 0x11) == '\0') {
        iVar2 = sub_main_0017F058();
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0xc);
        }
        iVar2 = iVar2 + 0x58;
      }
      else {
        iVar2 = sub_main_0017F058();
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0xc);
        }
        iVar2 = iVar2 + 0x88;
      }
      sub_main_0017E9BC(iVar2);
      iVar11 = *(int *)(*(int *)(iVar11 + 0x14) + 8);
      if (iVar11 == *(int *)(*piVar1 + 0x14)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar11 + 0x18);
      }
      while (iVar2 != 0) {
        sub_main_00235B7C(param_1[1] + 0x14);
        iVar2 = *(int *)(iVar11 + 0xc);
        if (*(int *)(iVar11 + 0xc) == 0) {
          iVar2 = *(int *)(iVar11 + 4);
          if (iVar11 == *(int *)(iVar2 + 0xc)) {
            do {
              iVar11 = iVar2;
              iVar2 = *(int *)(iVar11 + 4);
            } while (iVar11 == *(int *)(iVar2 + 0xc));
          }
          if (*(int *)(iVar11 + 0xc) != iVar2) {
            iVar11 = iVar2;
          }
        }
        else {
          do {
            iVar11 = iVar2;
            iVar2 = *(int *)(iVar11 + 8);
          } while (*(int *)(iVar11 + 8) != 0);
        }
        if (iVar11 == *(int *)(*piVar1 + 0x14)) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(iVar11 + 0x18);
        }
      }
      if (*(char *)(iVar6 + 0x11) == '\0') {
        iVar11 = sub_main_0017F058();
        if (iVar11 == 0) {
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)(iVar11 + 0xc);
        }
        iVar11 = iVar11 + 0x58;
      }
      else {
        iVar11 = sub_main_0017F058();
        if (iVar11 == 0) {
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)(iVar11 + 0xc);
        }
        iVar11 = iVar11 + 0x88;
      }
      sub_main_0017EA10(iVar11);
      sub_main_00227674(*piVar1);
      if ((*piVar1 != 0) && (iVar11 = sub_main_002279B8(), iVar11 != 0)) {
        if (*(code **)(iVar11 + -8) == (code *)0x0) {
          sub_main_0030182C(0);
        }
        else {
          (**(code **)(iVar11 + -8))();
        }
      }
      piVar1 = piVar1 + 1;
    } while ((int *)param_1[0x28] != piVar1);
  }
  piVar1 = (int *)param_1[0x24];
  if ((int *)param_1[0x25] != piVar1) {
    do {
      iVar11 = *piVar1;
      iVar6 = *(int *)(*(int *)(iVar11 + 0x14) + 8);
      if (iVar6 != *(int *)(iVar11 + 0x14)) {
        do {
          piVar9 = *(int **)(iVar6 + 0x18);
          puVar7 = (uint *)(piVar9 + 1);
          do {
            uVar3 = *puVar7 - 1;
            bVar13 = (bool)((void)(puVar7), 1);
          } while (!bVar13);
          *puVar7 = uVar3;
          bVar13 = uVar3 == 0;
          if (bVar13) {
            uVar3 = (uint)*(byte *)(piVar9 + 2);
          }
          if (bVar13 && uVar3 == 0) {
            *(undefined1 *)(piVar9 + 2) = 1;
            (**(code **)(*piVar9 + 4))(piVar9);
          }
          iVar2 = *(int *)(iVar6 + 0xc);
          if (*(int *)(iVar6 + 0xc) == 0) {
            iVar2 = *(int *)(iVar6 + 4);
            if (iVar6 == *(int *)(iVar2 + 0xc)) {
              do {
                iVar6 = iVar2;
                iVar2 = *(int *)(iVar6 + 4);
              } while (iVar6 == *(int *)(iVar2 + 0xc));
            }
            if (*(int *)(iVar6 + 0xc) != iVar2) {
              iVar6 = iVar2;
            }
          }
          else {
            do {
              iVar6 = iVar2;
              iVar2 = *(int *)(iVar6 + 8);
            } while (*(int *)(iVar6 + 8) != 0);
          }
          sub_main_00551CEC(&iStack_24,iVar11 + 4);
        } while (iVar6 != *(int *)(iVar11 + 0x14));
      }
      iVar6 = *piVar1;
      if (iVar6 != 0) {
        sub_main_0026C754(iVar6);
        piVar9 = (int *)(iVar6 + 4);
        if (*(int *)(iVar6 + 0x14) != 0) {
          int *piVar4;
          iStack_24 = *(int *)(iVar6 + 0x14);
          sub_main_0055234C(auStack_20,piVar9);
          iVar11 = *(int *)(iVar6 + 0x14);
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar6 + 8);
          *(int *)(iVar6 + 8) = iVar11;
          piVar4 = (int *)*piVar9;
          while (piVar4 != (int *)0x0) {
            *piVar9 = *piVar4;
            if (piVar4[2] != 0) {
              pcVar8 = *(code **)(piVar4[2] + -8);
              if (pcVar8 == (code *)0x0) {
                sub_main_0030182C(0);
              }
              else {
                (*pcVar8)();
              }
            }
            if (piVar4 != (int *)0x0) {
              if ((code *)piVar4[-2] == (code *)0x0) {
                sub_main_0030182C(piVar4 + -2);
              }
              else {
                (*(code *)piVar4[-2])();
              }
            }
            piVar4 = (int *)*piVar9;
          }
        }
        if (iVar6 != 0) {
          if (*(code **)(iVar6 + -8) == (code *)0x0) {
            sub_main_0030182C(0);
          }
          else {
            (**(code **)(iVar6 + -8))();
          }
        }
      }
      piVar1 = piVar1 + 1;
    } while ((int *)param_1[0x25] != piVar1);
  }
  puVar12 = (undefined4 *)param_1[0x4c];
  if ((undefined4 *)param_1[0x4d] != puVar12) {
    do {
      piVar1 = (int *)*puVar12;
      if (piVar1 != (int *)0x0) {
        puVar7 = (uint *)(piVar1 + 1);
        do {
          uVar3 = *puVar7 - 1;
          bVar13 = (bool)((void)(puVar7), 1);
        } while (!bVar13);
        *puVar7 = uVar3;
        bVar13 = uVar3 == 0;
        if (bVar13) {
          uVar3 = (uint)*(byte *)(piVar1 + 2);
        }
        if (bVar13 && uVar3 == 0) {
          *(undefined1 *)(piVar1 + 2) = 1;
          (**(code **)(*piVar1 + 4))(piVar1);
        }
      }
      puVar12 = puVar12 + 1;
    } while ((undefined4 *)param_1[0x4d] != puVar12);
  }
  piVar1 = (int *)(param_1 + 0xd0);
  if (param_1[0xd4] != 0) {
    iStack_24 = param_1[0xd4];
    sub_main_001838EC(auStack_20,piVar1);
    iVar6 = param_1[0xd4];
    *(undefined4 *)(iVar6 + 0xc) = param_1[0xd1];
    param_1[0xd1] = iVar6;
    piVar9 = (int *)*piVar1;
    while (piVar9 != (int *)0x0) {
      *piVar1 = *piVar9;
      if (piVar9[2] != 0) {
        pcVar8 = *(code **)(piVar9[2] + -8);
        if (pcVar8 == (code *)0x0) {
          sub_main_0030182C(0);
        }
        else {
          (*pcVar8)();
        }
      }
      if (piVar9 != (int *)0x0) {
        if ((code *)piVar9[-2] == (code *)0x0) {
          sub_main_0030182C(piVar9 + -2);
        }
        else {
          (*(code *)piVar9[-2])();
        }
      }
      piVar9 = (int *)*piVar1;
    }
  }
  iVar6 = sub_main_0021319C(param_1 + 0x80);
  *(undefined4 *)(iVar6 + -0x18) = ((int)data_005D6960);
  piVar1 = *(int **)(iVar6 + -0x10);
  if (piVar1 != (int *)0x0) {
    puVar7 = (uint *)(piVar1 + 1);
    do {
      uVar3 = *puVar7 - 1;
      bVar13 = (bool)((void)(puVar7), 1);
    } while (!bVar13);
    *puVar7 = uVar3;
    bVar13 = uVar3 == 0;
    if (bVar13) {
      uVar3 = (uint)*(byte *)(piVar1 + 2);
    }
    if (bVar13 && uVar3 == 0) {
      *(undefined1 *)(piVar1 + 2) = 1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  *(undefined4 *)(iVar6 + -0x10) = 0;
  *(undefined4 *)(iVar6 + -0x14) = 0;
  *(undefined4 *)(iVar6 + -0xc) = 0;
  uVar14 = sub_main_00222C70(iVar6 + -0x88);
  uVar3 = (uint)((ulonglong)uVar14 >> 0x20);
  iVar6 = (int)uVar14;
  if (*(int *)(iVar6 + -0x14) != 0) {
    pcVar8 = *(code **)(*(int *)(iVar6 + -0x14) + -8);
    if (pcVar8 == (code *)0x0) {
      uint xo_r1_00;
      sub_main_0030182C(0);
      uVar3 = xo_r1_00;
    }
    else {
      uint xo_r1;
      (*pcVar8)();
      uVar3 = xo_r1;
    }
  }
  if (*(int *)(iVar6 + -0x3c) != 0) {
    pcVar8 = *(code **)(*(int *)(iVar6 + -0x3c) + -8);
    if (pcVar8 == (code *)0x0) {
      uint xo_r1_02;
      sub_main_0030182C(0);
      uVar3 = xo_r1_02;
    }
    else {
      uint xo_r1_01;
      (*pcVar8)();
      uVar3 = xo_r1_01;
    }
  }
  uVar5 = *(uint *)(iVar6 + -0x48);
  uVar10 = *(uint *)(iVar6 + -0x44);
  if (uVar5 < uVar10) {
    uVar3 = uVar10 - uVar5;
  }
  if (uVar5 < uVar10) {
    uVar3 = uVar3 << 0x1d;
  }
  if (uVar5 < uVar10) {
    uVar3 = uVar3 >> 0x1f;
  }
  else {
    uVar3 = 0;
  }
  uVar3 = uVar3 + 1;
  if ((int)uVar3 < ((int)(uVar10 - uVar5) >> 2) + 1) {
    do {
      uVar3 = uVar3 + 2;
    } while ((int)uVar3 < ((int)(uVar10 - uVar5) >> 2) + 1);
  }
  if (uVar5 != 0) {
    if (*(code **)(uVar5 - 8) == (code *)0x0) {
      uint xo_r1_04;
      sub_main_0030182C(0);
      uVar3 = xo_r1_04;
    }
    else {
      uint xo_r1_03;
      (**(code **)(uVar5 - 8))();
      uVar3 = xo_r1_03;
    }
  }
  uVar5 = *(uint *)(iVar6 + -0xdc);
  uVar10 = *(uint *)(iVar6 + -0xd8);
  if (uVar5 < uVar10) {
    uVar3 = uVar10 - uVar5;
  }
  if (uVar5 < uVar10) {
    uVar3 = uVar3 << 0x1d;
  }
  if (uVar5 < uVar10) {
    uVar3 = uVar3 >> 0x1f;
  }
  else {
    uVar3 = 0;
  }
  uVar3 = uVar3 + 1;
  if ((int)uVar3 < ((int)(uVar10 - uVar5) >> 2) + 1) {
    do {
      uVar3 = uVar3 + 2;
    } while ((int)uVar3 < ((int)(uVar10 - uVar5) >> 2) + 1);
  }
  if (uVar5 != 0) {
    if (*(code **)(uVar5 - 8) == (code *)0x0) {
      uint xo_r1_06;
      sub_main_0030182C(0);
      uVar3 = xo_r1_06;
    }
    else {
      uint xo_r1_05;
      (**(code **)(uVar5 - 8))();
      uVar3 = xo_r1_05;
    }
  }
  uVar5 = *(uint *)(iVar6 + -0xe8);
  uVar10 = *(uint *)(iVar6 + -0xe4);
  if (uVar5 < uVar10) {
    uVar3 = uVar10 - uVar5;
  }
  if (uVar5 < uVar10) {
    uVar3 = uVar3 << 0x1d;
  }
  if (uVar5 < uVar10) {
    uVar3 = uVar3 >> 0x1f;
  }
  else {
    uVar3 = 0;
  }
  iVar11 = uVar3 + 1;
  if (iVar11 < ((int)(uVar10 - uVar5) >> 2) + 1) {
    do {
      iVar11 = iVar11 + 2;
    } while (iVar11 < ((int)(uVar10 - uVar5) >> 2) + 1);
  }
  if (uVar5 != 0) {
    if (*(code **)(uVar5 - 8) == (code *)0x0) {
      ulonglong xo_r1_08_64;
      xo_r1_08_64 = sub_main_0030182C(0);
      iVar11 = (u32)(xo_r1_08_64 >> 32);
    }
    else {
      int xo_r1_07;
      (**(code **)(uVar5 - 8))();
      iVar11 = xo_r1_07;
    }
  }
  puVar12 = (undefined4 *)(iVar6 + -0x178);
  *(undefined4 * *)puVar12 = ((undefined4 *)data_005DAB38);
  piVar1 = *(int **)(iVar6 + -0x174);
  if (piVar1 != (int *)0x0) {
    iVar11 = *(int *)(iVar6 + -0x100);
  }
  if (piVar1 != (int *)0x0 && iVar11 != 0) {
    int xo_r1_09;
    (**(code **)(*piVar1 + 0x44))(piVar1,iVar11,puVar12);
    iVar11 = xo_r1_09;
  }
  *(undefined4 *)(iVar6 + -0x100) = 0;
  piVar1 = *(int **)(iVar6 + -0x174);
  if (piVar1 != (int *)0x0) {
    iVar11 = *(int *)(iVar6 + -0xfc);
  }
  if (piVar1 != (int *)0x0 && iVar11 != 0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,iVar11,puVar12);
  }
  iVar11 = ((int)data_006124E0);
  *(undefined4 *)(iVar6 + -0xfc) = 0;
  (**(code **)(**(int **)(iVar11 + 0xa8) + 0x10))(*(int **)(iVar11 + 0xa8),iVar6 + -0x170);
  iVar6 = sub_main_00205618(iVar6 + -0x170);
  return iVar6 + -8;
}

