//@flags: fpreg
//! 0x002482F8 sub_main_002482F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D52D4[];
extern u32 data_00612A40[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_0018490C(...);
extern "C" void sub_main_00238F30(...);
extern "C" int * sub_main_0023945C(...);
extern "C" undefined4 sub_main_0024287C(...);
extern "C" int sub_main_00247A80(...);
extern "C" int sub_main_00248F84(...);
extern "C" int sub_main_00249A10(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" bool sub_main_0056CC5C(...);
extern "C" int sub_main_002482F8(int *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  {
    undefined8 uStack_48;
    if (*(char *)((int)param_1 + 0x45) != '\0') {
      if (!((code *)*data_00612A40 == (code *)0x0)) {
        uStack_48 = (*(code *)*data_00612A40)();
      }
      else {
        uStack_48 = 0;
      }
      sub_main_0024287C(param_2,0,&uStack_48);
    }
  }
  iVar6 = 0;
  {
    int iVar2;
    int iStack_3c;
    undefined1 auStack_28 [16];
    int aiStack_38 [4];
    iVar2 = sub_main_00247A80(param_1,param_2,2);
    uVar1 = ((undefined4)data_005D52D4);
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x10))(param_1,4);
      if (piVar3 != (int *)0x0) {
        while ((piVar3[4] != 0 && (iVar6 == 0))) {
          iStack_3c = piVar3[4];
          puVar5 = (undefined4 *)sub_main_002A1348(auStack_28,&iStack_3c);
          *puVar5 = uVar1;
          sub_main_0056CC5C(auStack_28);
          iVar2 = (**(code **)(*param_1 + 0x24))(param_1,param_2);
          if (iVar2 != 0) {
            iVar6 = 1;
          }
          sub_main_00238F30(piVar3,0);
          _ZN22Unk_main_Base_002A146CD1Ev(auStack_28);
        }
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
      }
    }
    iVar2 = sub_main_00249A10(param_1,param_2,0x20);
    if (iVar2 != 0) {
      iVar4 = sub_main_00248F84(param_1,1,0);
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = param_1[4];
      }
      if (iVar4 != 0 && iVar2 != 0) {
        iVar2 = sub_main_0018490C(0x2c);
        if (iVar2 != 0) {
          piVar3 = (int *)sub_main_0023945C(iVar2,iVar4,param_1[4]);
          if (piVar3 != (int *)0x0) {
            while ((piVar3[4] != 0 && (iVar6 == 0))) {
              aiStack_38[0] = piVar3[4];
              puVar5 = (undefined4 *)sub_main_002A1348(auStack_28,aiStack_38);
              *puVar5 = uVar1;
              sub_main_0056CC5C(auStack_28);
              iVar2 = (**(code **)(*param_1 + 0x28))(param_1,param_2);
              if (iVar2 != 0) {
                iVar6 = 1;
              }
              sub_main_00238F30(piVar3,0);
              _ZN22Unk_main_Base_002A146CD1Ev(auStack_28);
            }
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))(piVar3);
            }
          }
        }
      }
    }
  }
  return iVar6;
}

