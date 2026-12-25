//@flags: O2
//! 0x005189E0 sub_main_005189E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00100218(...);
extern "C" void sub_main_001CA078(...);
extern "C" int sub_main_001CA1C8(...);
extern "C" int sub_main_001CACAC(...);
extern "C" int sub_main_001CAE9C(...);
extern "C" int sub_main_001CD3EC(...);
extern "C" void sub_main_001CDECC(...);
extern "C" undefined4 sub_main_001CDFA8(...);
extern "C" int sub_main_001CE1BC(...);
extern "C" int sub_main_001CE498(...);
extern "C" int sub_main_001CE960(...);
extern "C" void sub_main_001CF630(...);
extern "C" int sub_main_001CF648(...);
extern int data_00518E7C;
extern int data_00518E80;
extern int data_00518E84;
extern int data_00518E88;
extern int data_00518E8C;
extern "C" int sub_main_005189E0(u8 *param_1,undefined4 *param_2,uint param_3)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  int iStack_70;
  undefined4 auStack_6c[6];
  undefined4 uStack_64;
  char *pcStack_60;
  uint uStack_5c;
  int aiStack_58 [2];
  undefined4 auStack_50 [3];
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined4 auStack_6c_s [2];
  
  uStack_64 = 0;
  iVar5 = *(int *)(param_1 + 0xc);
  pcVar9 = (char *)0x0;
  pcStack_60 = (char *)0x0;
  auStack_6c_s[0] = 0;
  auStack_50[0] = 0;
  iVar2 = ((int)0x2725);
  if ((((param_3 & 2) != 0) && ((param_3 & 0xff000) == 0x4000)) &&
     (iVar2 = ((int)0x271D), (uint)param_2[4] <= *(uint *)(iVar5 + 8))) {
    bVar10 = *(int *)(iVar5 + 0x1c) != 0;
    iVar1 = 0;
    if (bVar10) {
      iVar1 = *(int *)(iVar5 + 0x20);
    }
    iVar2 = ((int)0x2734);
    if (bVar10 && iVar1 != 0) {
      iVar2 = sub_main_001CA1C8(auStack_50,*(undefined4 *)(param_1 + 8));
      uVar3 = uStack_5c;
      if (((iVar2 == 0) &&
          (iVar2 = sub_main_001CE1BC(&uStack_64,*(undefined4 *)(iVar5 + 0x20),
                                     *(undefined4 *)(param_1 + 8)), uVar3 = uStack_5c, iVar2 == 0))
         && (iVar2 = sub_main_001CE498(*(undefined4 *)(iVar5 + 0x1c),0,5,&iStack_70,0),
            uVar3 = uStack_5c, iVar2 == 0)) {
        if (*(int *)(iVar5 + 0x1c) == *(int *)(iVar5 + 0x20)) {
          bVar10 = true;
        }
        else {
          bVar10 = false;
          iVar2 = sub_main_001CE498(*(int *)(iVar5 + 0x20),0,5,aiStack_58,0);
          uVar3 = uStack_5c;
          if (iVar2 != 0) goto LAB_00518c38;
        }
        aiStack_58[0] = iStack_70;
        iVar2 = ((int)0x271D);
        uVar3 = uStack_5c;
        if (((iStack_70 * 2 + 2U <= *(uint *)(iVar5 + 8)) &&
            (iVar2 = sub_main_001CACAC(auStack_44,param_2[3],param_2[4],auStack_50[0],param_2[5]),
            uVar3 = uStack_5c, iVar2 == 0)) &&
           ((iVar2 = (**(code **)**(undefined4 **)(param_1 + 4))
                               (*(undefined4 **)(param_1 + 4),auStack_44,
                                param_3 & 0xffffbfff | 0x10000), uVar3 = uStack_5c, iVar2 == 0 &&
            (iVar2 = sub_main_001CF648(&pcStack_60,*(undefined4 *)(iVar5 + 8),
                                       *(undefined4 *)(param_1 + 8),0), pcVar6 = pcStack_60,
            uVar3 = uStack_5c, iVar2 == 0)))) {
          iVar2 = sub_main_001CD3EC(uStack_3c);
          uVar7 = *(int *)(iVar5 + 8) -
                  ((int)(iVar2 + 7 + ((uint)(iVar2 + 7 >> 0x1f) >> 0x1d)) >> 3);
          if (uVar7 != 0) {
            pcVar9 = pcStack_60 + -1;
            if ((uVar7 & 1) != 0) {
              *pcStack_60 = '\0';
              pcVar9 = pcStack_60;
            }
            for (uVar3 = uVar7 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
              pcVar9[1] = '\0';
              pcVar9 = pcVar9 + 2;
              *pcVar9 = '\0';
            }
          }
          iVar2 = sub_main_001CAE9C(&uStack_5c,pcStack_60 + uVar7,*(int *)(iVar5 + 8) - uVar7,
                                    uStack_3c,auStack_50[0]);
          pcVar9 = pcVar6;
          uVar3 = uStack_5c;
          if (((iVar2 == 0) &&
              (uStack_5c = uStack_5c + uVar7, iVar2 = ((int)0x2719), uVar3 = uStack_5c,
              *(uint *)(iVar5 + 8) == uStack_5c)) && (*pcStack_60 == '\0')) {
            pcVar8 = pcStack_60 + 1;
            pcVar6 = pcStack_60 + iStack_70 + 1;
            iVar2 = iStack_70;
            if (iStack_70 <= aiStack_58[0]) {
              iVar2 = aiStack_58[0];
            }
            iVar2 = sub_main_001CF648(auStack_6c,iVar2,*(undefined4 *)(param_1 + 8),0);
            uVar3 = uStack_5c;
            if (iVar2 == 0) {
              iVar2 = sub_main_001CE960(uStack_64,pcVar8,aiStack_58[0],pcVar6,
                                        (*(int *)(iVar5 + 8) - iStack_70) + -1,auStack_6c[0]);
              if (iVar2 == 0) {
                iVar2 = sub_main_001CE960(uStack_64,pcVar6,(*(int *)(iVar5 + 8) - iStack_70) + -1,
                                          pcVar8,iStack_70,auStack_6c[0]);
                uVar3 = uStack_5c;
                if ((iVar2 == 0) &&
                   ((!bVar10 ||
                    (iVar2 = sub_main_001CE1BC(&uStack_64,*(undefined4 *)(iVar5 + 0x1c),
                                               *(undefined4 *)(param_1 + 8)), uVar3 = uStack_5c,
                    iVar2 == 0)))) {
                  sub_main_001CDECC(uStack_64,*(undefined4 *)(iVar5 + 0xc),
                                    *(undefined4 *)(iVar5 + 0x10),auStack_6c[0]);
                  iVar5 = sub_main_00100218(auStack_6c[0],pcVar6,iStack_70);
                  uVar3 = uStack_5c;
                  if (iVar5 == 0) {
                    pcVar6 = pcVar6 + iStack_70;
                    uStack_5c = (uStack_5c + iStack_70 * -2) - 1;
                    while ((*pcVar6 == '\0' && (uStack_5c = uStack_5c - 1, uStack_5c != 0))) {
                      pcVar6 = pcVar6 + 1;
                    }
                    pcStack_60 = pcVar6;
                    uVar3 = uStack_5c;
                    if ((*pcVar6 == '\x01') && (uStack_5c != 0)) {
                      pcStack_60 = pcVar6 + 1;
                      uVar3 = uStack_5c - 1;
                      iVar2 = ((int)0x271B);
                      if (uVar3 <= (uint)param_2[1]) {
                        *(uint *)param_2[2] = uVar3;
                        pcVar8 = (char *)*param_2;
                        if ((s32)uVar3 < (s32)0x80000000) {
                          uVar7 = uStack_5c - 2;
                          uStack_5c = uVar3;
                          if (0 < (int)uVar3) {
                            pcVar4 = pcVar8 + -1;
                            if ((uVar7 & 1) == 0) {
                              *pcVar8 = *pcStack_60;
                              pcVar6 = pcStack_60;
                              pcVar4 = pcVar8;
                            }
                            for (iVar2 = (int)uVar3 >> 1; iVar2 != 0; iVar2 = iVar2 + -1) {
                              pcVar4[1] = pcVar6[1];
                              pcVar6 = pcVar6 + 2;
                              pcVar4 = pcVar4 + 2;
                              *pcVar4 = *pcVar6;
                            }
                          }
                        }
                        else {
                          uStack_5c = uStack_5c - 2;
                          if (uVar3 != 0) {
                            do {
                              *pcVar8 = *pcStack_60;
                              pcStack_60 = pcStack_60 + 1;
                              bVar10 = uStack_5c != 0;
                              uStack_5c = uStack_5c - 1;
                              pcVar8 = pcVar8 + 1;
                            } while (bVar10);
                            uStack_5c = 0xffffffff;
                          }
                        }
                        iVar2 = 0;
                        uVar3 = uStack_5c;
                      }
                    }
                  }
                }
              }
              else {
                iVar2 = 1;
                uVar3 = uStack_5c;
              }
            }
          }
        }
      }
LAB_00518c38:
      uStack_5c = uVar3;
      sub_main_001CA078(auStack_50[0],0);
      sub_main_001CF630(auStack_6c[0],*(undefined4 *)(param_1 + 8));
      sub_main_001CF630(pcVar9,*(undefined4 *)(param_1 + 8));
      sub_main_001CDFA8(uStack_64);
      return iVar2;
    }
  }
  return iVar2;
}

