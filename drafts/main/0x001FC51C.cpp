//! 0x001FC51C sub_main_001FC51C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined4 sub_main_001FC71C(...);
extern "C" int sub_main_001FC854(...);
extern "C" void sub_main_001FCBB8(...);
extern "C" void sub_main_001FCC9C(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_00301034(...);
extern int data_001FC66C;
extern int data_001FC670;
extern u32 data_001FC674[];
extern "C" uint sub_main_001FC51C(uint param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5, undefined4 param_6,undefined4 param_7)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int aiStack_2c [2];
  
  if (*(int *)(param_1 + 0x130) == data_001FC66C) {
    uVar5 = param_1;
    if (0x7ffffff < param_1) {
      uVar5 = param_1 - (0x8000000 - data_001FC670);
    }
    uVar1 = *(int *)(param_1 + 0xbc) + 3U & 0xfffffffc;
    iVar2 = sub_main_001FC854(aiStack_2c,*data_001FC674,param_1,uVar5,param_2,param_3,0,uVar1,
                              param_3 + uVar1,param_4 - uVar1,param_5,param_6,param_7);
    if (-1 < iVar2) {
      uVar3 = *(uint *)(uVar5 + 0xbc);
      if (uVar3 != 0) {
        iVar2 = *(int *)(uVar5 + 0xb8);
        uVar6 = 0;
        uVar4 = param_1 + aiStack_2c[0];
        param_1 = (iVar2 - uVar5) + param_1;
        if (param_1 < uVar4) {
          uVar6 = uVar4 - param_1;
        }
        if (param_1 < uVar4 && uVar3 < uVar6) {
          uVar6 = uVar3;
        }
        if (uVar6 < uVar3) {
          sub_main_00301034(param_3 + uVar6,param_1 + uVar6,uVar3 - uVar6);
        }
        if (uVar6 != 0) {
          sub_main_00300CDC(param_3,iVar2,uVar6);
        }
      }
      sub_main_0015EBE0(param_3 + uVar1,param_4 - uVar1);
      sub_main_001FCC9C(uVar5,param_3,param_4);
      sub_main_001FC71C(uVar5);
      sub_main_001FCBB8(uVar5);
      return uVar5;
    }
  }
  return 0;
}

