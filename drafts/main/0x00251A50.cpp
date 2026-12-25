//! 0x00251A50 sub_main_00251A50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0010277C(int param_1,int param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_main_0016035C(void* mutex);
extern "C" uint sub_main_0016037C(uint param_1);
extern "C" uint sub_main_0017E30C(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4, int param_5,uint param_6,undefined4 param_7,int param_8);
extern "C" void sub_main_0017E9BC(u8 *param_1);
extern "C" void sub_main_0017EA10(int param_1);
extern "C" undefined1 * sub_main_00184910(u32 size);
extern "C" int sub_main_00188980(int *param_1,uint param_2);
extern "C" void sub_main_00252540(undefined4 *param_1,uint param_2);
extern "C" int sub_main_002CC7C8(int);
extern "C" int sub_main_002CC7E8(u8 *, int);
extern "C" undefined4 sub_main_002CC80C(int param_1,int param_2,int param_3);
extern "C" int sub_main_002CC9CC(u8 *, int, int);
extern "C" int sub_main_002CCA80(int);
extern "C" int sub_main_002CCB44(u8 *, int);
extern "C" void sub_main_0030182C(void *);
extern "C" undefined4 sub_main_004AC470(u8 *);
extern undefined4 data_002522B8;
extern undefined4 data_002522BC;
extern int data_002522C0;
extern int data_002522C4;
extern int data_002522E8;
extern int data_002522F8;
extern int data_002522FC;
extern undefined4 data_00252300;
extern undefined4 data_00252304;
extern "C" void sub_main_00251A50(undefined4 *param_1,u8 *param_2)
{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  code *pcVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13; u8 *iVar13_p;
  int *piVar14;
  undefined1 *puStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint auStack_9c [3];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int aiStack_88 [25];
  
  iVar13_p = param_2 + 0x105c;
  sub_main_0017E9BC(iVar13_p);
  iVar6 = data_002522C0;
  uVar3 = data_002522BC;
  uVar5 = data_002522B8;
  if (*(char *)(param_2 + 0xd) == '\0') {
LAB_00251b24:
    iVar4 = sub_main_002CCB44(param_2 + 0x38,6);
    if (iVar4 < 0) {
      if (*(char *)(param_2 + 0x1088) == '\x02') {
        bVar2 = true;
LAB_00251b68:
        if (!bVar2) goto LAB_00251df8;
      }
      else {
        if (*(char *)(param_2 + 0x1088) != '\x01') {
          bVar2 = false;
          goto LAB_00251b68;
        }
        if ((*(uint *)(param_2 + 0x1084) == 0) ||
           ((*(uint *)(param_2 + 0x1084) & ~*(uint *)(iVar6 + 0x54)) != 0)) goto LAB_00251df8;
      }
      cVar1 = *(char *)(iVar6 + 4);
    }
    else {
      iVar4 = sub_main_002CCB44(param_2 + 0x38,7);
      if (iVar4 < 0) {
        if (*(char *)(param_2 + 0x1088) == '\x02') {
          bVar2 = true;
LAB_00251be4:
          if (!bVar2) goto LAB_00251df8;
        }
        else {
          if (*(char *)(param_2 + 0x1088) != '\x01') {
            bVar2 = false;
            goto LAB_00251be4;
          }
          if ((*(uint *)(param_2 + 0x1084) == 0) ||
             ((*(uint *)(param_2 + 0x1084) & ~*(uint *)(iVar6 + 0x54)) != 0)) goto LAB_00251df8;
        }
        cVar1 = *(char *)(iVar6 + 4);
      }
      else {
        iVar4 = sub_main_002CCB44(param_2 + 0x38,8);
        if (-1 < iVar4) {
          iVar4 = sub_main_002CCB44(param_2 + 0x38,9);
          if (iVar4 < 0) {
            if (*(char *)(param_2 + 0x1088) == '\x02') {
              bVar2 = true;
LAB_00251cdc:
              if (!bVar2) goto LAB_00251df8;
            }
            else {
              if (*(char *)(param_2 + 0x1088) != '\x01') {
                bVar2 = false;
                goto LAB_00251cdc;
              }
              if ((*(uint *)(param_2 + 0x1084) == 0) ||
                 ((*(uint *)(param_2 + 0x1084) & ~*(uint *)(iVar6 + 0x54)) != 0)) goto LAB_00251df8;
            }
            cVar1 = *(char *)(iVar6 + 4);
          }
          else {
            iVar4 = sub_main_002CCB44(param_2 + 0x38,10);
            if (iVar4 < 0) {
              if (*(char *)(param_2 + 0x1088) == '\x02') {
                bVar2 = true;
LAB_00251d58:
                if (!bVar2) goto LAB_00251df8;
              }
              else {
                if (*(char *)(param_2 + 0x1088) != '\x01') {
                  bVar2 = false;
                  goto LAB_00251d58;
                }
                if ((*(uint *)(param_2 + 0x1084) == 0) ||
                   ((*(uint *)(param_2 + 0x1084) & ~*(uint *)(iVar6 + 0x54)) != 0))
                goto LAB_00251df8;
              }
              cVar1 = *(char *)(iVar6 + 4);
            }
            else {
              if ((*(char *)(param_2 + 0xe) == '\0') ||
                 (iVar4 = sub_main_002CC7E8(param_2 + 0x38,0x40), -1 < iVar4)) {
                if (*(char *)(param_2 + 0xc) != '\0') {
                  sub_main_002CC9CC(param_2 + 0x38,2,*(undefined4 *)(param_2 + 0x10ac));
                  uVar5 = sub_main_004AC470(param_2);
                  sub_main_0010277C(&puStack_a8,0x80,&data_002522C4,uVar5);
                  sub_main_002CC80C(param_2 + 0x38,&data_002522E8,&puStack_a8);
                }
                iVar6 = sub_main_002CC7C8(param_2 + 0x38);
                if (iVar6 < 0) {
                  sub_main_00252540(&puStack_a8,iVar6);
                }
                else {
                  uStack_a4 = *(uint *)(param_2 + 0x1098);
                  piVar14 = (int *)(param_2 + 0x10a0);
                  if ((uint)(*(int *)(param_2 + 0x10a8) - *piVar14) < uStack_a4) {
                    uVar11 = *(int *)(param_2 + 0x10a4) - *piVar14;
                    auStack_9c[0] = uVar11 + (uVar11 >> 1) + (uVar11 >> 3);
                    if (auStack_9c[0] < uVar11 + 0x20) {
                      auStack_9c[0] = uVar11 + 0x20;
                    }
                    puVar7 = &uStack_a4;
                    if (uStack_a4 < auStack_9c[0]) {
                      puVar7 = auStack_9c;
                    }
                    uStack_a0 = *puVar7;
                    puStack_a8 = (undefined1 *)sub_main_00184910(0);
                    puVar12 = *(undefined1 **)(param_2 + 0x10a4);
                    puVar8 = puStack_a8;
                    for (puVar9 = (undefined1 *)*piVar14; puVar9 != puVar12; puVar9 = puVar9 + 1) {
                      if (puVar8 != (undefined1 *)0x0) {
                        *puVar8 = *puVar9;
                      }
                      puVar8 = puVar8 + 1;
                    }
                    if (*piVar14 != 0) {
                      pcVar10 = *(code **)(*piVar14 + -8);
                      if (pcVar10 == (code *)0x0) {
                        sub_main_0030182C(0);
                      }
                      else {
                        (*pcVar10)();
                      }
                    }
                    iVar6 = *piVar14;
                    *piVar14 = (int)puStack_a8;
                    *(undefined1 **)(param_2 + 0x10a8) = puStack_a8 + uStack_a0;
                    *(undefined1 **)(param_2 + 0x10a4) =
                         puStack_a8 + (*(int *)(param_2 + 0x10a4) - iVar6);
                  }
                  iVar4 = sub_main_00184910(0x20);
                  iVar6 = 0;
                  if (iVar4 != 0) {
                    uVar5 = *(undefined4 *)(param_2 + 0x1098);
                    iVar4 = sub_main_00188980(iVar4 + 4,uVar5);
                    iVar6 = iVar4 + -4;
                    *(undefined4 *)(iVar4 + 0xc) = 0;
                    *(undefined4 *)(iVar4 + 0x10) = 0;
                    *(undefined4 *)(iVar4 + 0x14) = 0;
                    *(undefined4 *)(iVar4 + 0x18) = uVar5;
                  }
                  *(int *)(param_2 + 0x109c) = iVar6;
                  uStack_a4 = *(uint *)(param_2 + 8);
                  auStack_9c[1] = 4;
                  puStack_a8 = (undefined1 *)(param_2 + 0x1050);
                  auStack_9c[2] = data_002522FC;
                  uStack_90 = data_00252300;
                  uStack_8c = data_00252304;
                  uStack_a0 = 0xfffffffe;
                  auStack_9c[0] = 0;
                  aiStack_88[0] = param_2;
                  uVar11 = sub_main_0017E30C(param_2 + 0x48,auStack_9c + 1,data_002522F8,aiStack_88)
                  ;
                  if ((uVar11 & 0x7e00000) != 0x600000 && (int)uVar11 < 0) {
                    sub_main_0016037C(uVar11);
                  }
                  if (-1 < (int)uVar11) {
                    *(undefined1 *)(param_2 + 0x10b4) = 1;
                    sub_main_0017EA10(iVar13_p);
                    *param_1 = 0x10001;
                    param_1[1] = uVar3;
                    param_1[2] = 0x6f;
                    return;
                  }
                  sub_main_002CCA80(param_2 + 0x38);
                  sub_main_00252540(&puStack_a8,uVar11);
                }
                sub_main_0017EA10(iVar13_p);
                *param_1 = puStack_a8;
                param_1[1] = uStack_a4;
                param_1[2] = uStack_a0;
                return;
              }
              if (*(char *)(param_2 + 0x1088) == '\x02') {
                bVar2 = true;
LAB_00251de0:
                if (!bVar2) goto LAB_00251df8;
              }
              else {
                if (*(char *)(param_2 + 0x1088) != '\x01') {
                  bVar2 = false;
                  goto LAB_00251de0;
                }
                if ((*(uint *)(param_2 + 0x1084) == 0) ||
                   ((*(uint *)(param_2 + 0x1084) & ~*(uint *)(iVar6 + 0x54)) != 0))
                goto LAB_00251df8;
              }
              cVar1 = *(char *)(iVar6 + 4);
            }
          }
          goto joined_r0x00251df4;
        }
        if (*(char *)(param_2 + 0x1088) == '\x02') {
          bVar2 = true;
LAB_00251c60:
          if (!bVar2) goto LAB_00251df8;
        }
        else {
          if (*(char *)(param_2 + 0x1088) != '\x01') {
            bVar2 = false;
            goto LAB_00251c60;
          }
          if ((*(uint *)(param_2 + 0x1084) == 0) ||
             ((*(uint *)(param_2 + 0x1084) & ~*(uint *)(iVar6 + 0x54)) != 0)) goto LAB_00251df8;
        }
        cVar1 = *(char *)(iVar6 + 4);
      }
    }
  }
  else {
    iVar4 = sub_main_002CCB44(param_2 + 0x38,1);
    if (-1 < iVar4) {
      iVar4 = sub_main_002CCB44(param_2 + 0x38,2);
      if (-1 < iVar4) {
        iVar4 = sub_main_002CCB44(param_2 + 0x38,3);
        if (-1 < iVar4) {
          iVar4 = sub_main_002CCB44(param_2 + 0x38,4);
          if (-1 < iVar4) {
            iVar4 = sub_main_002CCB44(param_2 + 0x38,5);
            if (-1 < iVar4) goto LAB_00251b24;
            if (*(char *)(param_2 + 0x1088) == '\x02') {
              bVar2 = true;
LAB_00251aec:
              if (!bVar2) goto LAB_00251df8;
            }
            else {
              if (*(char *)(param_2 + 0x1088) != '\x01') {
                bVar2 = false;
                goto LAB_00251aec;
              }
              if ((*(uint *)(param_2 + 0x1084) == 0) ||
                 ((*(uint *)(param_2 + 0x1084) & ~*(uint *)(iVar6 + 0x54)) != 0)) goto LAB_00251df8;
            }
            cVar1 = *(char *)(iVar6 + 4);
            goto joined_r0x00251df4;
          }
          if (*(char *)(param_2 + 0x1088) == '\x02') {
            bVar2 = true;
LAB_00251a70:
            if (!bVar2) goto LAB_00251df8;
          }
          else {
            if (*(char *)(param_2 + 0x1088) != '\x01') {
              bVar2 = false;
              goto LAB_00251a70;
            }
            if ((*(uint *)(param_2 + 0x1084) == 0) ||
               ((*(uint *)(param_2 + 0x1084) & ~*(uint *)(iVar6 + 0x54)) != 0)) goto LAB_00251df8;
          }
          cVar1 = *(char *)(iVar6 + 4);
          goto joined_r0x00251df4;
        }
        if (*(char *)(param_2 + 0x1088) == '\x02') {
          bVar2 = true;
LAB_002519f4:
          if (!bVar2) goto LAB_00251df8;
        }
        else {
          if (*(char *)(param_2 + 0x1088) != '\x01') {
            bVar2 = false;
            goto LAB_002519f4;
          }
          if ((*(uint *)(param_2 + 0x1084) == 0) ||
             ((*(uint *)(param_2 + 0x1084) & ~*(uint *)(iVar6 + 0x54)) != 0)) goto LAB_00251df8;
        }
        cVar1 = *(char *)(iVar6 + 4);
        goto joined_r0x00251df4;
      }
      if (*(char *)(param_2 + 0x1088) == '\x02') {
        bVar2 = true;
LAB_00251978:
        if (!bVar2) goto LAB_00251df8;
      }
      else {
        if (*(char *)(param_2 + 0x1088) != '\x01') {
          bVar2 = false;
          goto LAB_00251978;
        }
        if ((*(uint *)(param_2 + 0x1084) == 0) ||
           ((*(uint *)(param_2 + 0x1084) & ~*(uint *)(iVar6 + 0x54)) != 0)) goto LAB_00251df8;
      }
      cVar1 = *(char *)(iVar6 + 4);
      goto joined_r0x00251df4;
    }
    if (*(char *)(param_2 + 0x1088) == '\x02') {
      bVar2 = true;
LAB_002518e8:
      if (!bVar2) goto LAB_00251df8;
    }
    else {
      if (*(char *)(param_2 + 0x1088) != '\x01') {
        bVar2 = false;
        goto LAB_002518e8;
      }
      if ((*(uint *)(param_2 + 0x1084) == 0) ||
         ((*(uint *)(param_2 + 0x1084) & ~*(uint *)(iVar6 + 0x54)) != 0)) goto LAB_00251df8;
    }
    cVar1 = *(char *)(iVar6 + 4);
  }
joined_r0x00251df4:
  if (cVar1 == '\0') {
    sub_main_0016035C(param_2 + 0x1064);
  }
LAB_00251df8:
  *param_1 = uVar5;
  param_1[1] = uVar3;
  param_1[2] = 0x6f;
  return;
}

