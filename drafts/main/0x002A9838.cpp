//! 0x002A9838 sub_main_002A9838
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_0021A484(int *);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_004ACC60(int *);
extern "C" int sub_main_004ACCE8(...);
extern "C" int sub_main_0056CBA8(...);
extern "C" int sub_main_0056CDC4(undefined4 *);
extern undefined4 data_002A9BDC;
extern u8 data_002A9BE0[];
extern undefined4 data_002A9BE4[];
extern "C" undefined4 sub_main_002A9838(int *param_1,int *param_2)
{
  int *param_1_c2 = param_1;
  int *param_1_c = param_1_c2;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int *iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 auStack_48 [4];
  int *apiStack_44 [5];
  undefined4 uStack_30;
  int *piStack_2c;
  int aiStack_20 [2];
  
  iVar2 = sub_main_004ACCE8();
  if ((iVar2 == 0) || (iVar2 = sub_main_004ACC60(param_1_c), uVar1 = data_002A9BDC, iVar2 != 0)) {
    return 0;
  }
  if ((int *)param_1_c[0x2f5] != (int *)0x0) {
    apiStack_44[0] = (int *)param_1_c[0x2f5];
    puVar3 = (undefined4 *)sub_main_002A1348(&uStack_30,apiStack_44);
    *puVar3 = uVar1;
    iVar2 = sub_main_0056CDC4(&uStack_30);
    if (iVar2 != 0) goto LAB_002a9700;
    param_1_c[0x2f5] = 0;
    _ZN22Unk_main_Base_002A146CD1Ev(&uStack_30);
  }
  if ((int *)param_1_c[0x2f6] != (int *)0x0) {
    apiStack_44[0] = (int *)param_1_c[0x2f6];
    puVar3 = (undefined4 *)sub_main_002A1348(&uStack_30,apiStack_44);
    *puVar3 = uVar1;
    iVar2 = sub_main_0056CDC4(&uStack_30);
    if (iVar2 != 0) {
LAB_002a9700:
      _ZN22Unk_main_Base_002A146CD1Ev(&uStack_30);
      return 0;
    }
    param_1_c[0x2f6] = 0;
    _ZN22Unk_main_Base_002A146CD1Ev(&uStack_30);
  }
  uStack_30 = *(undefined4 *)(data_002A9BE0 + 4);
  puVar3 = (undefined4 *)sub_main_002A1348(auStack_48,&uStack_30);
  *(undefined4 * *)puVar3 = data_002A9BE4;
  iVar2 = sub_main_0056CBA8(auStack_48);
  if (iVar2 == 0) {
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_48);
    return 1;
  }
  iVar2 = sub_main_0056CBA8();
  if (iVar2 == 0) {
    piVar7 = (int *)0x0;
  } else {
    piVar7 = apiStack_44[0];
  }
  iVar2 = sub_main_004ACCE8(piVar7);
  if ((iVar2 != 0) && (iVar2 = sub_main_004ACC60(piVar7), iVar2 == 0)) {
    iVar2 = sub_main_0056CBA8(auStack_48);
    if (iVar2 != 0) {
      piVar7 = apiStack_44[0];
    } else {
      piVar7 = (int *)0x0;
    }
    if (*param_2 == piVar7[8]) {
      iVar2 = sub_main_0056CBA8(auStack_48);
      if (iVar2 != 0) {
        piVar7 = apiStack_44[0];
      } else {
        piVar7 = (int *)0x0;
      }
      iVar2 = sub_main_0021A484(piVar7 + 0x20);
      if (iVar2 != 0) goto LAB_002a9828;
    }
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_48);
    if (*param_2 == param_1_c[8]) {
      piVar7 = *(int **)param_1_c[0x2f3];
      if (piVar7 != (int *)param_1_c[0x2f3]) {
        do {
          aiStack_20[0] = piVar7[2];
          puVar3 = (undefined4 *)sub_main_002A1348(&uStack_30,aiStack_20);
          *puVar3 = uVar1;
          iVar2 = sub_main_0056CDC4(&uStack_30);
          if (iVar2 != 0) {
            iVar2 = sub_main_0056CDC4(&uStack_30);
            if (iVar2 != 0) {
              piVar7 = piStack_2c;
            } else {
              piVar7 = (int *)0x0;
            }
            (**(code **)(*piVar7 + 0x34))(piVar7,*(code **)(*piVar7 + 0x34),0x1000,0);
            goto LAB_002a9700;
          }
          piVar4 = (int *)param_1_c[0x2f3];
          if (piVar7 != piVar4) {
            piVar4 = (int *)*piVar7;
            *(int *)piVar7[1] = *piVar7;
            *(int *)(*piVar7 + 4) = piVar7[1];
            param_1_c[0x2f4] = param_1_c[0x2f4] + -1;
            *piVar7 = param_1_c[0x2f0];
            param_1_c[0x2f0] = (int)piVar7;
          }
          _ZN22Unk_main_Base_002A146CD1Ev(&uStack_30);
          piVar7 = piVar4;
        } while (piVar4 != (int *)param_1_c[0x2f3]);
      }
      param_1_c[0x2f6] = *param_2;
    }
    else {
      piVar7 = (int *)param_1_c[0x2f0];
      iVar2 = param_1_c[0x2f3];
      if (!(piVar7 == (int *)0x0)) {
        param_1_c[0x2f0] = *piVar7;
      }
      else {
        piVar7 = (int *)param_1_c[0x2f1];
        if (piVar7 == (int *)param_1_c[0x2f2]) {
          if (param_1_c[0x2ef] == 0) {
            uVar8 = 0x20;
          }
          else {
            uVar5 = *(uint *)(param_1_c[0x2ef] + 4);
            uVar8 = uVar5 + (uVar5 >> 1) + (uVar5 >> 3);
            if (uVar8 < uVar5 + 0x20) {
              uVar8 = uVar5 + 0x20;
            }
          }
          piVar7 = (int *)sub_main_00184910(0xc);
          iVar6 = sub_main_00184910(uVar8 * 0xc);
          ((int * *)piVar7)[2] = iVar6;
          *piVar7 = param_1_c[0x2ef];
          piVar7[1] = uVar8;
          param_1_c[0x2ef] = (int)piVar7;
          piVar7 = (int *)piVar7[2];
          param_1_c[0x2f1] = (int)piVar7;
          param_1_c[0x2f2] = (int)(piVar7 + uVar8 * 3);
        }
        param_1_c[0x2f1] = (int)(piVar7 + 3);
      }
      if (piVar7 + 2 != (int *)0x0) {
        piVar7[2] = *param_2;
      }
      *piVar7 = iVar2;
      piVar7[1] = *(int *)(iVar2 + 4);
      **(int * * *)(iVar2 + 4) = piVar7;
      *(int **)(iVar2 + 4) = piVar7;
      param_1_c[0x2f4] = param_1_c[0x2f4] + 1;
    }
    return 1;
  }
  iVar2 = sub_main_0056CBA8(auStack_48);
  if (iVar2 != 0) {
    piVar7 = apiStack_44[0];
  } else {
    piVar7 = (int *)0x0;
  }
  (**(code **)(*piVar7 + 0x34))(piVar7,*(code **)(*piVar7 + 0x34),1,0);
  (**(code **)(*param_1_c + 0x34))(param_1_c,*(code **)(*param_1_c + 0x34),1,0);
LAB_002a9828:
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_48);
  return 0;
}

