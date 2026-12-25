//! 0x0051658C sub_main_0051658C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00516928(int, int, int, int, undefined4 *);
extern "C" void sub_main_00516CE8(int, int, int, undefined4 *);
extern "C" undefined4 sub_main_0051658C(u8 *param_1,undefined4 param_2,int param_3,int param_4,int param_5)
{
  int param_5_c = param_5;
  undefined4 param_2_c = param_2;
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar5 = *(int *)(param_1 + 8);
  puVar6 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x24);
  uStack_2c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
  uStack_28 = *(undefined4 *)(iVar5 + 0xc);
  uStack_24 = *puVar6;
  uStack_20 = puVar6[1];
  if (param_3 == 0) {
    uVar3 = *(uint *)(iVar5 + 0xc);
    puVar1 = (undefined4 *)(param_4 + uVar3 * 4);
    param_5_c = param_4;
    if (0 < (int)uVar3) {
      puVar2 = puVar1 + -1;
      if ((uVar3 & 1) != 0) {
        *puVar1 = 0;
        puVar2 = puVar1;
      }
      for (iVar4 = (int)uVar3 >> 1; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2[1] = 0;
        puVar2 = puVar2 + 2;
        *puVar2 = 0;
      }
    }
  }
  else {
    if (param_4 == 0) {
      param_4 = *(int *)(iVar5 + 0x14);
    }
    if (param_3 == param_4) {
      sub_main_00516CE8(param_5_c,param_3,param_2_c,&uStack_2c);
    }
    else {
      sub_main_00516928(param_5_c,param_3,param_4,param_2_c,&uStack_2c);
    }
  }
  (*(code *)puVar6[2])
            (param_2_c,param_5_c,*(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0xc),
             *(undefined4 *)(iVar5 + 0x58));
  return 0;
}

