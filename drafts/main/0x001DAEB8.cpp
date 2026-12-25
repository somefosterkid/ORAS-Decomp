//! 0x001DAEB8 sub_main_001DAEB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001C9E48(...);
extern "C" int sub_main_001C9EA0(...);
extern "C" int sub_main_001D1FF8(...);
extern "C" int sub_main_001DC080(...);
extern "C" int sub_main_001DE654(...);
extern "C" int sub_main_001DF7F0(...);
extern int data_001DB55C[];
extern int data_001DB560;
extern int data_001DB564;
extern "C" int * sub_main_001DAEB8(int *param_1,int *param_2,int param_3,int *param_4)
{
  int *param_2_c = param_2;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int aiStack_60 [12];
  int *piStack_30;
  int *piStack_2c;
  
  sub_main_001D1FF8();
  piVar1 = data_001DB55C;
  data_001DB55C[3] = 0;
  *piVar1 = 0;
  aiStack_60[0] = 0;
  aiStack_60[1] = 0;
  aiStack_60[2] = 0;
  aiStack_60[3] = 0;
  aiStack_60[4] = 0;
  aiStack_60[5] = 0;
  aiStack_60[6] = 0;
  aiStack_60[7] = 0;
  aiStack_60[8] = 0;
  aiStack_60[9] = 0;
  aiStack_60[10] = 0;
  aiStack_60[0xb] = 0;
  if (param_1[1] + -1 < param_2_c[1] + -1) {
    iVar7 = param_1[2];
    iVar2 = *param_1;
    param_1[2] = param_2_c[2];
    param_2_c[2] = iVar7;
    iVar7 = param_1[1];
    param_1[1] = param_2_c[1];
    param_2_c[1] = iVar7;
    *param_1 = *param_2_c;
    *param_2_c = iVar2;
  }
  iVar2 = sub_main_001DC080(aiStack_60,0);
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  iVar7 = sub_main_001DC080(aiStack_60 + 3,1);
  iVar2 = aiStack_60[3];
  if (iVar7 != 0) {
    iVar2 = sub_main_001DC080(aiStack_60 + 6,0);
    if (iVar2 == 0) {
      aiStack_60[5] = 0;
      aiStack_60[4] = 0;
      iVar2 = 0;
      if (aiStack_60[3] != 0) {
        sub_main_001C9E48();
        aiStack_60[3] = 0;
        iVar2 = aiStack_60[3];
      }
    }
    else {
      iVar2 = sub_main_001DC080(aiStack_60 + 9,1);
      if (iVar2 == 0) {
        aiStack_60[8] = 0;
        aiStack_60[7] = 0;
        if (aiStack_60[6] != 0) {
          sub_main_001C9E48();
          aiStack_60[6] = 0;
        }
        aiStack_60[5] = 0;
        aiStack_60[4] = 0;
        iVar2 = 0;
        if (aiStack_60[3] != 0) {
          sub_main_001C9E48();
          aiStack_60[3] = 0;
          iVar2 = aiStack_60[3];
        }
      }
      else {
        piStack_30 = aiStack_60 + 3;
        piStack_2c = aiStack_60;
        do {
          iVar2 = data_001DB560;
          if (param_2_c[1] + -1 < param_3 / 2) {
            iVar7 = *(int *)(aiStack_60[9] + aiStack_60[10] * 4 + -4);
            if (iVar7 == 0) {
              aiStack_60[0xb] = 0;
              aiStack_60[10] = 0;
              if (aiStack_60[9] != 0) {
                sub_main_001C9E48();
                aiStack_60[9] = 0;
              }
              aiStack_60[8] = 0;
              aiStack_60[7] = 0;
              if (aiStack_60[6] != 0) {
                sub_main_001C9E48();
                aiStack_60[6] = 0;
              }
              aiStack_60[5] = 0;
              aiStack_60[4] = 0;
              iVar2 = 0;
              if (aiStack_60[3] != 0) {
                sub_main_001C9E48();
                aiStack_60[3] = 0;
                iVar2 = aiStack_60[3];
              }
            }
            else {
              piVar11 = (int *)(data_001DB560 + -0x18);
              piVar10 = *(int **)(data_001DB560 +
                                  (0xff - *(int *)(data_001DB560 + iVar7 * 4 + 0x404)) * 4 + 4);
              sub_main_001D1FF8();
              iVar7 = data_001DB564;
              if (piVar10 == (int *)0x0) {
                iVar3 = sub_main_001DC080(piVar11,0);
LAB_001db2cc:
                if (iVar3 != 0) goto LAB_001db2d4;
              }
              else {
                if (piVar10 == (int *)0x1) {
                  iVar3 = sub_main_001DF7F0(piVar11,aiStack_60 + 9);
                  goto LAB_001db2cc;
                }
                iVar3 = sub_main_001C9EA0(aiStack_60[0xb] << 2);
                if (iVar3 != 0) {
                  iVar8 = 0;
                  if (0 < aiStack_60[10]) {
                    do {
                      piVar4 = *(int **)(aiStack_60[9] + iVar8 * 4);
                      if (piVar4 == (int *)0x0 || piVar10 == (int *)0x0) {
                        piVar5 = (int *)0x0;
                      }
                      else {
                        piVar5 = piVar10;
                        if (piVar4 != (int *)0x1) {
                          piVar5 = piVar4;
                        }
                        if (piVar4 != (int *)0x1 && piVar10 != (int *)0x1) {
                          uVar6 = *(int *)(iVar2 + (int)piVar5 * 4 + 0x404) +
                                  *(int *)(iVar2 + (int)piVar10 * 4 + 0x404);
                          iVar9 = (int)((longlong)(int)uVar6 * (longlong)iVar7 +
                                        ((ulonglong)uVar6 << 0x20) >> 0x20);
                          param_4 = (int *)(iVar9 >> 7);
                          piVar5 = *(int **)(iVar2 + (uVar6 + ((int)param_4 - (iVar9 >> 0x1f)) *
                                                              -0xff) * 4 + 4);
                        }
                      }
                      *(int **)(iVar3 + iVar8 * 4) = piVar5;
                      iVar8 = iVar8 + 1;
                    } while (iVar8 < aiStack_60[10]);
                  }
                  iVar8 = *piVar11;
                  *(int *)(iVar2 + -0x10) = aiStack_60[0xb];
                  *(int *)(iVar2 + -0x14) = aiStack_60[10];
                  if (iVar8 != 0) {
                    sub_main_001C9E48();
                  }
                  *piVar11 = iVar3;
LAB_001db2d4:
                  piVar11 = piVar1 + 3;
                  sub_main_001D1FF8();
                  if (!(piVar10 == (int *)0x0)) {
                    if (piVar10 == (int *)0x1) {
                      iVar2 = sub_main_001DF7F0(piVar11,param_2_c);
                      goto LAB_001db448;
                    }
                    iVar3 = sub_main_001C9EA0(param_2_c[2] << 2);
                    if (iVar3 != 0) {
                      iVar8 = 0;
                      if (0 < param_2_c[1]) {
                        do {
                          piVar4 = *(int **)(*param_2_c + iVar8 * 4);
                          if (piVar4 != (int *)0x0) {
                            param_4 = piVar10;
                          }
                          if (piVar4 != (int *)0x0 && piVar10 != (int *)0x0) {
                            piVar5 = param_4;
                            if (piVar4 != (int *)0x1) {
                              piVar5 = piVar4;
                            }
                            if (piVar4 != (int *)0x1 && piVar10 != (int *)0x1) {
                              uVar6 = *(int *)(iVar2 + (int)piVar5 * 4 + 0x404) +
                                      *(int *)(iVar2 + (int)piVar10 * 4 + 0x404);
                              iVar9 = (int)((longlong)(int)uVar6 * (longlong)iVar7 +
                                            ((ulonglong)uVar6 << 0x20) >> 0x20);
                              param_4 = (int *)(((iVar9 >> 7) - (iVar9 >> 0x1f)) * -0xff);
                              piVar5 = *(int **)(iVar2 + (uVar6 + (int)param_4) * 4 + 4);
                            }
                          }
                          else {
                            piVar5 = (int *)0x0;
                          }
                          *(int **)(iVar3 + iVar8 * 4) = piVar5;
                          iVar8 = iVar8 + 1;
                        } while (iVar8 < param_2_c[1]);
                      }
                      piVar1[5] = param_2_c[2];
                      piVar1[4] = param_2_c[1];
                      if (*piVar11 != 0) {
                        sub_main_001C9E48();
                      }
                      *piVar11 = iVar3;
                      goto LAB_001db450;
                    }
                  }
                  else {
                    iVar2 = sub_main_001DC080(piVar11,0);
LAB_001db448:
                    if (iVar2 != 0) {
LAB_001db450:
                      aiStack_60[0xb] = 0;
                      aiStack_60[10] = 0;
                      if (aiStack_60[9] != 0) {
                        sub_main_001C9E48();
                        aiStack_60[9] = 0;
                      }
                      aiStack_60[8] = 0;
                      aiStack_60[7] = 0;
                      if (aiStack_60[6] != 0) {
                        sub_main_001C9E48();
                        aiStack_60[6] = 0;
                      }
                      aiStack_60[5] = 0;
                      aiStack_60[4] = 0;
                      if (aiStack_60[3] != 0) {
                        sub_main_001C9E48();
                        aiStack_60[3] = 0;
                      }
                      aiStack_60[2] = 0;
                      aiStack_60[1] = 0;
                      if (aiStack_60[0] == 0) {
                        return data_001DB55C;
                      }
                      sub_main_001C9E48();
                      return data_001DB55C;
                    }
                  }
                  piVar1[2] = 0;
                  piVar1[1] = 0;
                  if (*piVar1 != 0) {
                    sub_main_001C9E48();
                    *piVar1 = 0;
                  }
                  aiStack_60[0xb] = 0;
                  aiStack_60[10] = 0;
                  if (aiStack_60[9] != 0) {
                    sub_main_001C9E48();
                    aiStack_60[9] = 0;
                  }
                  aiStack_60[8] = 0;
                  aiStack_60[7] = 0;
                  if (aiStack_60[6] != 0) {
                    sub_main_001C9E48();
                    aiStack_60[6] = 0;
                  }
                  aiStack_60[5] = 0;
                  aiStack_60[4] = 0;
                  iVar2 = 0;
                  if (aiStack_60[3] != 0) {
                    sub_main_001C9E48();
                    aiStack_60[3] = 0;
                    iVar2 = aiStack_60[3];
                  }
                  goto joined_r0x001db41c;
                }
              }
              aiStack_60[0xb] = 0;
              aiStack_60[10] = 0;
              if (aiStack_60[9] != 0) {
                sub_main_001C9E48();
                aiStack_60[9] = 0;
              }
              aiStack_60[8] = 0;
              aiStack_60[7] = 0;
              if (aiStack_60[6] != 0) {
                sub_main_001C9E48();
                aiStack_60[6] = 0;
              }
              aiStack_60[5] = 0;
              aiStack_60[4] = 0;
              iVar2 = 0;
              if (aiStack_60[3] != 0) {
                sub_main_001C9E48();
                aiStack_60[3] = 0;
                iVar2 = aiStack_60[3];
              }
            }
            goto joined_r0x001db41c;
          }
          param_4 = piStack_30;
          iVar2 = sub_main_001DE654(param_2_c,param_1,piStack_2c,piStack_30,aiStack_60 + 9,
                                    aiStack_60 + 6);
        } while (iVar2 != 0);
        aiStack_60[0xb] = 0;
        aiStack_60[10] = 0;
        if (aiStack_60[9] != 0) {
          sub_main_001C9E48();
          aiStack_60[9] = 0;
        }
        aiStack_60[8] = 0;
        aiStack_60[7] = 0;
        if (aiStack_60[6] != 0) {
          sub_main_001C9E48();
          aiStack_60[6] = 0;
        }
        aiStack_60[5] = 0;
        aiStack_60[4] = 0;
        iVar2 = 0;
        if (aiStack_60[3] != 0) {
          sub_main_001C9E48();
          aiStack_60[3] = 0;
          iVar2 = aiStack_60[3];
        }
      }
    }
  }
joined_r0x001db41c:
  aiStack_60[3] = iVar2;
  if (aiStack_60[0] != 0) {
    aiStack_60[2] = 0;
    aiStack_60[1] = 0;
    sub_main_001C9E48();
  }
  return (int *)0x0;
}

