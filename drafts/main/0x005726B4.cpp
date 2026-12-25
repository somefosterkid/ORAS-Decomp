//! 0x005726B4 sub_main_005726B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_0055DB00(...);
extern "C" int sub_main_0055E26C(...);
extern int data_00572868;
extern "C" int * sub_main_005726B4(s32 unused, int *param_1, int *param_2, int *param_3)
{
  int *param_3_c = param_3;
  s8 iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  
  piVar6 = (int *)param_1[1];
  piVar5 = param_2;
  piVar7 = param_3_c;
  if ((int *)*param_1 != piVar6) {
    for (; piVar7 != piVar6; piVar7 = piVar7 + 7) {
      if (piVar5 != piVar7) {
        iStack_24 = piVar5[4];
        uStack_28 = *(undefined4 *)(iStack_24 + 8);
        sub_main_0055DB00(auStack_20,piVar5,&uStack_28,&iStack_24);
        iVar3 = sub_main_0055E26C(piVar5,*(undefined4 *)(piVar7[4] + 4),piVar5[4]);
        *(int *)(piVar5[4] + 4) = iVar3;
        iVar4 = piVar5[4];
        if (iVar3 == 0) {
          *(int *)(iVar4 + 8) = iVar4;
          *(int *)(piVar5[4] + 0xc) = piVar5[4];
        }
        else {
          iVar2 = *(int *)(iVar3 + 8);
          while (iVar1 = iVar2, iVar1 != 0) {
            iVar3 = iVar1;
            iVar2 = *(int *)(iVar1 + 8);
          }
          *(int *)(iVar4 + 8) = iVar3;
          iVar3 = *(int *)(piVar5[4] + 4);
          for (iVar4 = *(int *)(iVar3 + 0xc); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xc)) {
            iVar3 = iVar4;
          }
          *(int *)(piVar5[4] + 0xc) = iVar3;
        }
        piVar5[5] = piVar7[5];
      }
      piVar5 = piVar5 + 7;
    }
    piVar7 = (int *)param_1[1];
    for (; piVar5 != piVar7; piVar5 = piVar5 + 7) {
      iStack_24 = piVar5[4];
      if (iStack_24 != 0) {
        uStack_28 = *(undefined4 *)(iStack_24 + 8);
        sub_main_0055DB00(auStack_20,piVar5,&uStack_28,&iStack_24);
        iVar3 = piVar5[4];
        *(int *)(iVar3 + 0xc) = piVar5[1];
        piVar5[1] = iVar3;
        iVar3 = *piVar5;
        while (iVar3 != 0) {
          piVar6 = (int *)*piVar5;
          *piVar5 = *piVar6;
          sub_main_00160F18(piVar6[2]);
          sub_main_00160F18(piVar6);
          iVar3 = *piVar5;
        }
      }
    }
    iVar3 = (int)((longlong)((int)param_3_c - (int)param_2) * (longlong)data_00572868 +
                  ((ulonglong)(uint)((int)param_3_c - (int)param_2) << 0x20) >> 0x20);
    param_1[1] = param_1[1] + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * -0x1c;
  }
  return param_2;
}

