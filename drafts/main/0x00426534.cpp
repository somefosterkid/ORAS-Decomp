//@flags: fpreg
//! 0x00426534 sub_main_00426534
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147120(...);
extern "C" int * sub_main_00162530(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int sub_main_0028C864(...);
extern "C" void sub_main_00425E34(...);
extern "C" void sub_main_00426C38(...);
extern "C" void sub_main_00427A9C(...);
extern "C" undefined4 * sub_main_0056BEA8(...);
extern undefined4 data_004266AC;
extern u8 data_004266B4[];
extern "C" undefined4 sub_main_00426534(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined8 param_5,undefined4 param_6)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [24];
  
  if ((*(char *)(param_1 + 5) == '\0') && (*(int *)(param_1 + 0x2c) != 0)) {
    *(undefined1 *)(param_1 + 5) = 1;
    uVar1 = data_004266AC;
    *(undefined4 *)(param_1 + 0x28) = 0;
    iVar2 = sub_main_0018490C(0x78);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)sub_main_00162530(iVar2,0);
      if (piVar3 != (int *)0x0) {
        sub_main_00147120(&piStack_48,uVar1);
        piVar3[0x16] = (int)piStack_48;
        piVar3[0x17] = iStack_44;
      }
    }
    piStack_48 = (int *)param_5;
    *(undefined4 *)(param_1 + 0x10) = param_3;
    iStack_44 = (int)((ulonglong)param_5 >> 0x20);
    uStack_40 = param_6;
    sub_main_00426C38(param_1,param_2,param_3,param_4);
    piStack_48 = (int *)param_5;
    sub_main_00425E34(param_1,param_2,param_3,param_4);
    iStack_44 = sub_main_00186220(auStack_38,((int *)""));
    piStack_48 = *(int **)(param_1 + 0x44);
    iVar2 = sub_main_0028C864(*(undefined4 *)(param_1 + 0x2c),piVar3,*(undefined4 *)(param_1 + 0x34)
                              ,*(undefined4 *)(param_1 + 0x40));
    sub_main_0018627C(auStack_38);
    if (iVar2 != 0) {
      *(int **)(param_1 + 0x28) = piVar3;
      iVar2 = sub_main_0018490C(0x14);
      if (iVar2 != 0) {
        piStack_48 = piVar3;
        sub_main_0056BEA8(iVar2,param_1,*(undefined4 *)(data_004266B4 + 0xa0),
                          *(undefined4 *)(data_004266B4 + 0xa4));
      }
      return 1;
    }
    sub_main_00427A9C(param_1);
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
  }
  return 0;
}

