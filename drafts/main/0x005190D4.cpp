//! 0x005190D4 sub_main_005190D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00100218(...);
extern "C" void sub_main_001CF630(int, int);
extern "C" int sub_main_001CF648(...);
extern int data_005191CC;
extern int data_005191D0;
extern "C" int sub_main_005190D4(u8 *param_1,undefined4 *param_2,uint param_3)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 auStack_20 [2];
  
  uVar4 = 0;
  if (((param_3 & 0x20) != 0) && ((param_3 & 0xff000) == 0x6000)) {
    iVar1 = sub_main_001CF648(auStack_20,param_2[1],*(undefined4 *)(param_1 + 8),0);
    uVar3 = 0;
    if (iVar1 == 0) {
      uStack_40 = auStack_20[0];
      uStack_3c = param_2[1];
      piStack_38 = &iStack_24;
      uStack_34 = *param_2;
      uStack_30 = param_2[1];
      uStack_2c = param_2[5];
      uStack_28 = 0;
      iVar1 = (**(code **)**(undefined4 **)(param_1 + 4))
                        (*(undefined4 **)(param_1 + 4),&uStack_40,data_005191D0);
      uVar3 = auStack_20[0];
      if (((iVar1 == 0) && (param_2[3] == iStack_24)) &&
         (iVar2 = sub_main_00100218(param_2[2],auStack_20[0]), iVar2 == 0)) {
        uVar4 = 1;
      }
    }
    if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
      *(undefined4 *)param_2[4] = uVar4;
    }
    sub_main_001CF630(uVar3,*(undefined4 *)(param_1 + 8));
    return iVar1;
  }
  return data_005191CC;
}

