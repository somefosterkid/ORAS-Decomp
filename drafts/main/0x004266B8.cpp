//! 0x004266B8 sub_main_004266B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147120(...);
extern "C" int * sub_main_00162530(...);
extern "C" int sub_main_0018490C(...);
extern "C" int sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int sub_main_0028CD34(...);
extern "C" void sub_main_00426C38(...);
extern "C" void sub_main_00427A9C(...);
extern "C" undefined4 * sub_main_0056BEA8(...);
extern undefined4 data_004264A0;
extern int data_004264A8;
static int sub_main_004266B8_body(u8 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5, int param_6, undefined4 param_7, u8 k0) {
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_20 [12];
  
  if ((*(char *)(param_1 + 5) == '\0') && (*(int *)(param_1 + 0x2c) != 0)) {
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined4 *)(param_1 + 0x10) = param_3;
    *(undefined4 *)(param_1 + 0x28) = 0;
    iStack_2c = param_6;
    uStack_28 = param_7;
    piStack_30 = param_5;
    sub_main_00426C38(param_1,param_2);
    uVar1 = data_004264A0;
    iVar2 = sub_main_0018490C(0x78);
    if (iVar2 != 0) {
      piVar4 = (int *)sub_main_00162530(iVar2,0);
      if (piVar4 != (int *)0x0) {
        sub_main_00147120(&piStack_30,uVar1);
        piVar4[0x16] = (int)piStack_30;
        piVar4[0x17] = iStack_2c;
      }
    } else {
      piVar4 = (int *)0x0;
    }
    iStack_2c = sub_main_00186220(auStack_20,((int *)""));
    piStack_30 = *(int **)(param_1 + 0x38);
    iVar2 = sub_main_0028CD34(*(undefined4 *)(param_1 + 0x2c),piVar4,*(undefined4 *)(param_1 + 0x40)
                              ,param_1 + 8);
    sub_main_0018627C(auStack_20);
    if (iVar2 != 0) {
      *(int **)(param_1 + 0x28) = piVar4;
      iVar3 = sub_main_0018490C(0x14);
      if (iVar3 != 0) {
        piStack_30 = piVar4;
        sub_main_0056BEA8(iVar3,param_1,*(undefined4 *)(data_004264A8 + 0x90),
                          *(undefined4 *)(data_004264A8 + 0x94));
      }
    } else {
      sub_main_00427A9C(param_1);
      *(undefined1 *)(param_1 + 5) = k0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))(piVar4);
      }
    }
    return iVar2;
  }
  return 0;
}

extern "C" int sub_main_004266B8(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int *param_5,int param_6,undefined4 param_7) {
    return sub_main_004266B8_body(param_1, param_2, param_3, param_4, param_5, param_6, param_7, 0);
}

