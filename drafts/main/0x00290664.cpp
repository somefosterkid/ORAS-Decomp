//! 0x00290664 sub_main_00290664
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D7994[];
extern u8 data_005D963C[];
extern "C" void sub_main_00160F18(...);
extern "C" undefined4 sub_main_0027F428(...);
extern "C" void sub_main_0056FFB8(...);
extern "C" undefined4 sub_main_00290664(u8 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,uint param_5)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  u8 *iStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  
  uVar1 = ((undefined4)data_005D963C);
  uVar3 = ((undefined4)data_005D7994);
  uVar5 = (ulonglong)param_5;
  uStack_4c = 0;
  puStack_48 = (undefined4 *)0x0;
  puStack_44 = (undefined4 *)0x0;
  puStack_40 = (undefined4 *)0x0;
  auStack_60[0] = ((undefined4)data_005D7994);
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  puVar4 = (undefined4 *)*param_3;
  iStack_2c = param_1;
  uStack_28 = param_2;
  piStack_24 = param_3;
  uStack_20 = param_4;
  if ((undefined4 *)param_3[1] != puVar4) {
    do {
      uStack_58 = *puVar4;
      uStack_54 = puVar4[1];
      if (puStack_44 == puStack_40) {
        sub_main_0056FFB8(&puStack_48,puStack_44,auStack_60);
        puVar2 = puStack_44;
      }
      else {
        puVar2 = puStack_44 + 6;
        if (puStack_44 != (undefined4 *)0x0) {
          *puStack_44 = uVar1;
          puStack_44[2] = uStack_58;
          puStack_44[3] = uStack_54;
          puStack_44[4] = uStack_50;
          puStack_44[5] = uStack_4c;
          *puStack_44 = uVar3;
        }
      }
      puStack_44 = puVar2;
      param_5 = (uint)uVar5;
      puVar4 = puVar4 + 2;
    } while ((undefined4 *)param_3[1] != puVar4);
  }
  uVar3 = sub_main_0027F428(param_1 + 0x18,param_2,&puStack_48,&uStack_20,param_5);
  puVar2 = puStack_44;
  for (puVar4 = puStack_48; puVar4 != puVar2; puVar4 = puVar4 + 6) {
    (**(code **)*puVar4)(puVar4);
  }
  sub_main_00160F18(puStack_48);
  return uVar3;
}

