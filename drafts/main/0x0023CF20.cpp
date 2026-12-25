//! 0x0023CF20 sub_main_0023CF20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(...);
extern "C" void sub_main_0016F8D0(...);
extern "C" int sub_main_0017E28C(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern u8 data_0059B290[];
extern u8 data_006124E0[];
//! 0x0023CF20 sub_main_0023CF20
extern "C" undefined4 sub_main_0023CF20(s32 unused1, s32 unused, undefined4 param_1)
{
  undefined4 param_1_c45;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int aiStack_20 [3];
  int iVar4;
  int aiStack_28 [2];
  undefined4 uStack_14;
  
  param_1_c45 = param_1;
  
  if (!(!(*(char *)(data_006124E0 + 0xd) == '\0'))) {
    uVar1 = 0;
  }
  else {
    iVar4 = *(int *)(data_006124E0 + 0x94);
    iVar3 = iVar4 + 0x10;
    uStack_14 = param_1_c45;
    int iVar3_t71 = iVar3;
    sub_main_0017E9BC(iVar3_t71, 0, 0);
    iVar2 = sub_main_0017E28C(aiStack_28,*(undefined4 *)(data_0059B290 + 0xc));
    if (iVar2 < 0) {
      sub_main_0016037C(0, 0);
    }
    aiStack_20[0] = aiStack_28[0];
    aiStack_20[1] = 0;
    sub_main_0016F8D0(aiStack_28, iVar4 + 0x40, aiStack_20);
    *(undefined4 *)(aiStack_28[0] + 0x14) = uStack_14;
    sub_main_0017EA10(iVar3, 0);
    uVar1 = 1;
  }
  return uVar1;
}

