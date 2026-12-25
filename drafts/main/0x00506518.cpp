//@flags: fpregO2
//! 0x00506518 sub_main_00506518
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00507DB0();
extern "C" void sub_main_00507DB8();
extern "C" int sub_main_00508DAC(int, int, int, int);
extern "C" int sub_main_00506518(int param_1,uint *param_2,int *param_3)
{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  code *pcVar11;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  code *pcStack_88;
  code *pcStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 uStack_35;
  int iStack_34;
  uint *puStack_2c;
  int *piStack_28;
  
  iVar5 = 0;
  iVar9 = 0;
  if (!(param_3 == (int *)0x0)) {
    iStack_34 = param_3[6];
    pcVar10 = (code *)param_3[5];
    iVar4 = param_3[2];
    iVar7 = param_3[3];
    pcVar11 = (code *)param_3[4];
    if ((code *)param_3[4] != (code *)0x0) goto LAB_00506364;
  }
  else {
    pcVar10 = (code *)0x0;
    iVar4 = 0;
    iVar7 = 0x7fffffff;
    iStack_34 = 0;
  }
  pcVar11 = ((code *)&sub_main_00507DB8);
LAB_00506364:
  if (pcVar10 == (code *)0x0) {
    pcVar10 = ((code *)&sub_main_00507DB0);
  }
  puVar3 = param_2;
  if (param_3 != (int *)0x0) {
    puVar3 = (uint *)*param_3;
  }
  uVar2 = *param_2;
  puStack_2c = param_2;
  piStack_28 = param_3;
  if (param_3 == (int *)0x0 || puVar3 == (uint *)0x0) {
    iVar5 = 0;
    if (uVar2 < 0x1000000) {
      iVar7 = 0;
      if (uVar2 == 0) {
        return 0;
      }
      do {
        if (iVar4 < 1) {
          *(char *)((int)&iStack_98 + iVar5) = (char)param_2[iVar7];
          iVar5 = iVar5 + 1;
          if (iVar5 == 99) {
            uStack_35 = 0;
            (*pcVar11)(iStack_34,&iStack_98);
            iVar5 = 0;
          }
        }
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + -1;
      } while (param_2[iVar7] != 0);
    }
    else {
      iVar6 = 0;
      for (uVar2 = 3; cVar1 = (char)(param_2[iVar6] >> (uVar2 << 3)), cVar1 != '\0';
          uVar2 = uVar2 + 3 & 3) {
        if (!(iVar4 < 1)) {
          iVar4 = iVar4 + -1;
          iVar8 = iVar7;
        }
        else {
          iVar8 = iVar7 + -1;
          if (iVar7 < 1) break;
          *(char *)((int)&iStack_98 + iVar5) = cVar1;
          iVar5 = iVar5 + 1;
          if (iVar5 == 99) {
            uStack_35 = 0;
            (*pcVar11)(iStack_34,&iStack_98);
            iVar5 = 0;
          }
        }
        if (uVar2 == 0) {
          iVar6 = iVar6 + 1;
        }
        iVar7 = iVar8;
      }
    }
    if (0 < iVar5) {
      *(undefined1 *)((int)&iStack_98 + iVar5) = 0;
      (*pcVar11)(iStack_34,&iStack_98);
    }
  }
  else if (uVar2 < 0x1000000) {
    iVar4 = 0;
    if (uVar2 != 0) {
      do {
        cVar1 = (char)param_2[iVar4];
        iVar7 = (int)cVar1;
        if (iVar5 == 0) {
          if (iVar7 == 0x25) {
            iStack_6c = 0x2e;
            iStack_78 = 0;
            iStack_7c = 0x7fffffff;
            iVar5 = 1;
            uStack_74 = 0x20;
            iStack_70 = 0;
            iVar6 = iStack_70;
            goto LAB_00506770;
          }
          (*pcVar10)(iStack_34,(int)cVar1);
        }
        else {
          iVar6 = iStack_70;
          if (iVar5 == 1) {
            iVar6 = iVar7;
            if ((iVar7 != 0x2b) && (iVar7 != 0x2d)) {
              if (!(iVar7 == 0x30)) {
                if (8 < iVar7 - 0x31U) {
                  if (iVar7 == 0x2e || iVar7 == 0x2c) goto LAB_00506708;
                  goto LAB_005067a4;
                }
                iStack_78 = iVar7 + -0x30;
                iVar5 = 2;
                iVar6 = iStack_70;
              }
              else {
                uStack_74 = 0x30;
                iVar6 = iStack_70;
              }
            }
          }
          else if (iVar5 == 2) {
            if (!(iVar7 - 0x30U < 10)) {
              if (iVar7 != 0x2e && iVar7 != 0x2c) goto LAB_005067a4;
LAB_00506708:
              iVar5 = 3;
              iStack_7c = 0;
              iVar6 = iStack_70;
              iStack_6c = iVar7;
            }
            else {
              iStack_78 = iVar7 + iStack_78 * 10 + -0x30;
            }
          }
          else if (iVar5 == 3) {
            if (9 < iVar7 - 0x30U) {
LAB_005067a4:
              iStack_8c = (int)(char)uStack_74;
              iStack_80 = iStack_34;
              iStack_98 = (int)(char)iStack_6c;
              iStack_90 = iStack_7c;
              iStack_94 = iStack_78;
              pcStack_88 = pcVar11;
              pcStack_84 = pcVar10;
              iVar5 = sub_main_00508DAC(param_1,(int)cVar1,*(undefined4 *)(*param_3 + iVar9 * 4),
                                        (int)(char)iStack_70);
              iVar9 = iVar9 + iVar5;
              iVar5 = 0;
              goto LAB_00506788;
            }
            iStack_7c = iVar7 + iStack_7c * 10 + -0x30;
          }
LAB_00506770:
          iStack_70 = iVar6;
          if (param_3[1] <= iVar9) {
            *(undefined4 *)(param_1 + 0x54) = 10;
          }
        }
LAB_00506788:
        iVar4 = iVar4 + 1;
      } while (param_2[iVar4] != 0);
    }
  }
  else {
    uVar2 = 3;
    iVar4 = 0;
    while (iVar7 = (int)(char)(param_2[iVar4] >> (uVar2 << 3)), iVar7 != 0) {
      if (iVar5 == 0) {
        if (iVar7 == 0x25) {
          iStack_70 = 0;
          iStack_6c = 0x2e;
          iStack_78 = 0;
          iVar5 = 1;
          iStack_7c = 0x7fffffff;
          uStack_74 = 0x20;
          iVar6 = iStack_70;
          goto LAB_005065b8;
        }
        (*pcVar10)(iStack_34);
      }
      else {
        iVar6 = iStack_70;
        if (iVar5 == 1) {
          iVar6 = iVar7;
          if (iVar7 != 0x2b && iVar7 != 0x2d) {
            if (iVar7 != 0x30) {
              if (8 < iVar7 - 0x31U) {
                if (iVar7 == 0x2e || iVar7 == 0x2c) goto LAB_0050654c;
                goto LAB_005065e4;
              }
              iVar5 = 2;
              goto LAB_0050657c;
            }
            uStack_74 = 0x30;
            iVar6 = iStack_70;
          }
        }
        else if (iVar5 == 2) {
          if (!(iVar7 - 0x30U < 10)) {
            if (iVar7 != 0x2e && iVar7 != 0x2c) goto LAB_005065e4;
LAB_0050654c:
            iVar5 = 3;
            iStack_7c = 0;
            iVar6 = iStack_70;
            iStack_6c = iVar7;
          }
          else {
            iVar7 = iVar7 + iStack_78 * 10;
LAB_0050657c:
            iStack_78 = iVar7 + -0x30;
            iVar6 = iStack_70;
          }
        }
        else if (iVar5 == 3) {
          if (9 < iVar7 - 0x30U) {
LAB_005065e4:
            iStack_8c = (int)(char)uStack_74;
            iStack_80 = iStack_34;
            iStack_98 = (int)(char)iStack_6c;
            iStack_90 = iStack_7c;
            iStack_94 = iStack_78;
            pcStack_88 = pcVar11;
            pcStack_84 = pcVar10;
            iVar5 = sub_main_00508DAC(param_1,iVar7,*(undefined4 *)(*param_3 + iVar9 * 4),
                                      (int)(char)iStack_70);
            iVar9 = iVar9 + iVar5;
            iVar5 = 0;
            goto LAB_005065d0;
          }
          iStack_7c = iVar7 + iStack_7c * 10 + -0x30;
        }
LAB_005065b8:
        iStack_70 = iVar6;
        if (param_3[1] <= iVar9) {
          *(undefined4 *)(param_1 + 0x54) = 10;
        }
      }
LAB_005065d0:
      if (uVar2 == 0) {
        iVar4 = iVar4 + 1;
      }
      uVar2 = uVar2 + 3 & 3;
    }
  }
  return iVar9;
}

