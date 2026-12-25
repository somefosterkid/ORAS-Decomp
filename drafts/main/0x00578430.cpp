//@flags: O2
//! 0x00578430 sub_main_00578430
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001452B4(...);
extern "C" void sub_main_00195BF8(...);
extern "C" undefined4 sub_main_00195D50(...);
extern "C" undefined4 sub_main_00195E6C(...);
extern "C" void sub_main_00195FB8(...);
extern "C" void sub_main_002EACAC(...);
extern "C" int sub_main_00313158(...);
extern "C" void sub_main_004B4248(...);
extern "C" undefined8 * sub_main_00541498(...);
extern u8 data_0062B10C[];
extern int * data_005789BC;
extern "C" void sub_main_00578430(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3, undefined4 param_4,undefined4 param_5,undefined4 param_6,int param_7, uint param_8,undefined4 param_9)
{
  int *piVar9;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_1e0 [56];
  undefined1 auStack_1a8 [48];
  undefined1 auStack_178 [48];
  undefined1 auStack_148 [48];
  undefined1 auStack_118 [48];
  undefined1 auStack_e8 [56];
  uint uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int *piStack_94;
  undefined1 auStack_90 [48];
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_48;
  
  piVar9 = data_005789BC;
  do {
    int *piVar10;
    uint uVar5;
    int *piVar2;
    data_005789BC = piVar9;
    if (param_2 == param_3) {
      *param_1 = param_4;
      param_1[1] = param_5;
      param_1[2] = param_6;
      param_1[3] = param_7;
      param_1[4] = param_8;
      param_1[5] = param_9;
                    /* WARNING: Could not recover jumptable at 0x005787b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    piVar10 = (int *)*param_2;
    if (piVar10 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar10 + 8))(piVar10);
      do {
        if (piVar2 == piVar9) {
          piVar9 = piVar10;
          if (piVar10 != (int *)0x0) {
            *(undefined1 *)(piVar10[0x88] + 0x18) = 0;
          }
          goto LAB_00578288;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    piVar9 = (int *)0x0;
LAB_00578288:
    uVar5 = uStack_b0;
    if ((*(char *)((int)piVar10 + 0x1f6) != '\0') && ((~piVar10[0xe] & 1U) == 0)) {
      int *piVar11;
      uint uVar8;
      int iVar6;
      int iVar4;
      int iVar3;
      char cVar1;
      if (piVar9 == (int *)0x0) {
        if ((piVar10[0x3e] & 0x200U) == 0) {
          sub_main_00195D50(auStack_118,piVar10 + 0x23);
          sub_main_00195FB8(auStack_e8,auStack_118);
          sub_main_00195BF8(auStack_90,auStack_e8,auStack_118);
          sub_main_00195BF8(piVar10 + 0x6f,param_7 + 0x148,auStack_90);
        }
        else {
          sub_main_001452B4(piVar10 + 0x6f,param_7 + 0x148);
        }
        uVar5 = param_8;
        if ((piVar10 != (int *)0x0) &&
           (iVar3 = (**(code **)(*piVar10 + 8))(piVar10), iVar3 == ((int)data_0062B10C))) {
          uVar5 = param_8 >> 8;
        }
        piVar9 = (int *)piVar10[0x5c];
        piVar2 = (int *)piVar10[0x5d];
        uVar8 = (uint)*(byte *)(piVar10 + 0x7d) | uVar5 & 0xff;
        if (piVar9 == piVar2) {
          iVar3 = piVar10[2];
          if (*(int *)(iVar3 + 0xb8) == 0) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = (int *)(*(int *)(iVar3 + 0xb8) + iVar3 + 0xb8);
          }
          piVar2 = piVar9 + *(int *)(iVar3 + 0xb4);
        }
        iStack_58 = piVar10[2];
        uStack_60 = uVar8 | uStack_60 & 0xffffff00;
        for (; uVar5 = uStack_b0, piVar9 != piVar2; piVar9 = piVar9 + 1) {
          if (*piVar9 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = *piVar9 + (int)piVar9;
          }
          iVar4 = sub_main_00313158(piVar10);
          if (iVar4 != 0) {
            uVar5 = *(uint *)(*(int *)(*(int *)(piVar10[0x59] + *(int *)(iVar3 + 0x1c) * 4) + 0x2c)
                             + 0x20);
            cVar1 = (char)uVar5;
            if ((uVar5 & 0xff) != 1) {
              cVar1 = '\0';
            }
            if (cVar1 != '\0') {
              iVar4 = *(int *)(iStack_58 + 200);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = iStack_58 + 200 + iVar4;
              }
              piVar11 = (int *)(iVar4 + *(int *)(iVar3 + 0x18) * 4);
              iVar4 = *piVar11;
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = (int)piVar11 + iVar4;
              }
              iVar6 = *(int *)(iVar4 + 0x1c);
              if (iVar6 == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = iVar4 + 0x1c + iVar6;
              }
              sub_main_002EACAC(iVar6 + 4,piVar10 + 0x23,param_7);
            }
            uStack_b0 = 0;
            uStack_ac = 0;
            iStack_a8 = iVar3;
            piStack_a4 = piVar10;
            sub_main_00541498(param_6,&uStack_b0,
                              *(uint *)(*(int *)(*(int *)(piVar10[0x59] + *(int *)(iVar3 + 0x1c) * 4
                                                         ) + 0x2c) + 0x20) & 0xff,uVar8);
          }
        }
      }
      else {
        if ((char)piVar9[0x8c] == '\0') {
          sub_main_004B4248(param_4,piVar9[0x88],param_5,param_7);
        }
        if ((~*(uint *)(*(int *)(piVar9[0x88] + 8) + 0x28) & 1) == 0) {
          sub_main_00195E6C(auStack_1a8,piVar10 + 0x23);
          sub_main_00195BF8(piVar10 + 0x6f,param_7 + 0x148,auStack_1a8);
        }
        else if ((piVar10[0x3e] & 0x200U) == 0) {
          sub_main_00195D50(auStack_1e0,piVar10 + 0x23);
          sub_main_00195FB8(auStack_178,auStack_1e0);
          sub_main_00195BF8(auStack_148,auStack_178,auStack_1e0);
          sub_main_00195BF8(piVar10 + 0x6f,param_7 + 0x148,auStack_148);
        }
        else {
          sub_main_001452B4(piVar10 + 0x6f,param_7 + 0x148);
        }
        piVar2 = (int *)piVar9[0x5c];
        piVar11 = (int *)piVar9[0x5d];
        if (piVar2 == piVar11) {
          iVar3 = piVar9[2];
          if (*(int *)(iVar3 + 0xb8) == 0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)(*(int *)(iVar3 + 0xb8) + iVar3 + 0xb8);
          }
          piVar11 = piVar2 + *(int *)(iVar3 + 0xb4);
        }
        iStack_54 = piVar9[2];
        uStack_5c = (uint)((byte)param_8 | *(byte *)(piVar10 + 0x7d)) | uStack_5c & 0xffffff00;
        uVar8 = (uint)((byte)param_8 | *(byte *)(piVar10 + 0x7d));
        uVar5 = uStack_b0;
        for (; uStack_b0 = uVar8, piVar2 != piVar11; piVar2 = piVar2 + 1) {
          if (*piVar2 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = *piVar2 + (int)piVar2;
          }
          iVar4 = sub_main_00313158(piVar9);
          if (iVar4 != 0) {
            uVar5 = *(uint *)(*(int *)(*(int *)(piVar9[0x59] + *(int *)(iVar3 + 0x1c) * 4) + 0x2c) +
                             0x20);
            cVar1 = (char)uVar5;
            if ((uVar5 & 0xff) != 1) {
              cVar1 = '\0';
            }
            if (cVar1 != '\0') {
              iVar4 = *(int *)(iStack_54 + 200);
              if (iVar4 != 0) {
                iVar4 = iVar4 + iStack_54 + 200;
              }
              piVar10 = (int *)(iVar4 + *(int *)(iVar3 + 0x18) * 4);
              iVar4 = *piVar10;
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = iVar4 + (int)piVar10;
              }
              if (*(int *)(iVar4 + 0x2c) == 1) {
                int iVar7;
                piVar10 = *(int **)(iVar4 + 0x30);
                if (piVar10 != (int *)0x0) {
                  piVar10 = (int *)((int)piVar10 + iVar4 + 0x30);
                }
                iVar6 = *piVar10;
                if (iVar6 != 0) {
                  iVar6 = iVar6 + (int)piVar10;
                }
                iVar7 = *(int *)(iVar6 + 4);
                if (iVar7 == 0) {
                  piVar10 = (int *)0x0;
                }
                else {
                  piVar10 = (int *)(iVar6 + 4 + iVar7);
                }
                iStack_48 = *piVar10;
                iVar6 = (**(code **)(*(int *)piVar9[0x88] + 0x1c))((int *)piVar9[0x88]);
                piVar10 = (int *)(*(int *)(iVar6 + 4) + iStack_48 * 0x30);
                iVar6 = *(int *)(iVar4 + 0x1c);
                if (iVar6 != 0) {
                  iVar6 = iVar6 + iVar4 + 0x1c;
                }
              }
              else {
                iVar6 = *(int *)(iVar4 + 0x1c);
                piVar10 = piVar9 + 0x23;
                if (iVar6 != 0) {
                  iVar6 = iVar6 + iVar4 + 0x1c;
                }
              }
              sub_main_002EACAC(iVar6 + 4,piVar10,param_7);
            }
            uStack_a0 = 0;
            uStack_9c = 0;
            iStack_98 = iVar3;
            piStack_94 = piVar9;
            sub_main_00541498(param_6,&uStack_a0,
                              *(uint *)(*(int *)(*(int *)(piVar9[0x59] + *(int *)(iVar3 + 0x1c) * 4)
                                                + 0x2c) + 0x20) & 0xff,uStack_b0);
          }
          uVar8 = uStack_b0;
          uVar5 = uStack_b0;
        }
      }
    }
    uStack_b0 = uVar5;
    param_2 = param_2 + 1;
    piVar9 = data_005789BC;
  } while( true );
}

