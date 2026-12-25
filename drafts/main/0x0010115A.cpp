//@flags: O2
//! 0x0010115A sub_main_0010115A
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FFE9E(...);
extern "C" int sub_main_002FFF60(int, int, int, int);
extern "C" int sub_main_0010115A(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4, undefined4 param_5,undefined4 param_6,int param_7)
{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  
  puStack_38 = (undefined1 *)0x0;
  uVar1 = param_3[1];
  iVar6 = param_3[2];
  uStack_30 = 0;
  uStack_2c = 0;
  iVar5 = 0;
  uStack_24 = param_1;
  uStack_20 = param_2;
  puStack_1c = param_3;
  iStack_18 = param_4;
  uVar2 = (*(code *)param_3[6])(param_2);
  if (iStack_18 == 0 && param_7 == 0) {
    while (iVar4 = (*(code *)param_3[8])(uVar2), iVar4 != 0) {
      iVar5 = iVar5 + 1;
      uVar2 = (*(code *)param_3[6])(uStack_20);
    }
  }
  if (uVar2 == 0xffffffff) {
    iVar5 = -1;
  }
  else {
    if ((uVar1 & 1) == 0) {
      puVar3 = (undefined4 *)*param_3;
      puStack_38 = (undefined1 *)*puVar3;
      *(undefined4 * *)param_3 = puVar3 + 1;
    }
    while ((0 < iVar6 && (uVar2 != 0xffffffff))) {
      if (iStack_18 == 0) {
        if ((param_7 == 0) && (iVar4 = (*(code *)param_3[8])(uVar2), iVar4 != 0)) break;
      }
      else {
        iVar4 = sub_main_002FFF60(iStack_18,param_5,param_6,uVar2);
        if (iVar4 == 0) break;
      }
      if ((uVar1 & 1) == 0) {
        iVar4 = sub_main_002FFE9E(puStack_38,uVar2 & 0xffff,&uStack_30);
        if (iVar4 == -1) goto LAB_00101234;
        puStack_38 = puStack_38 + iVar4;
      }
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + 1;
      uVar2 = (*(code *)param_3[6])(uStack_20);
    }
    (*(code *)param_3[7])(uStack_20);
    if ((uVar1 & 1) == 0 && param_7 == 0) {
      *puStack_38 = 0;
    }
    if (((int)param_3[2] <= iVar6) || ((param_7 != 0 && (iVar6 != 0)))) {
LAB_00101234:
      iVar5 = -2;
    }
  }
  return iVar5;
}

