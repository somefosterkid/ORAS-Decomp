//@flags: O2
//! 0x0026E784 sub_main_0026E784
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_002169F0();
extern "C" int sub_main_0010018C(...);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" undefined4 sub_main_002A3D78(...);
extern "C" undefined4 sub_main_002A3E8C(...);
static undefined4 sub_main_0026E784_body(int param_1, undefined4 param_2, s32 k0, s32 k1) {
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte abStack_88 [4];
  byte abStack_84 [60];
  uint auStack_48 [9];
  
  sub_main_0010018C(abStack_88,((int)&sub_main_002169F0),8);
  uVar6 = k0;
  sub_main_0017E9BC(param_1 + 4);
  uVar2 = k0;
  do {
    iVar3 = param_1 + uVar2 * 4;
    iVar4 = *(int *)(iVar3 + 0x34);
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x34) == '\x01')) {
      iVar1 = uVar6 * 8;
      *(undefined4 *)(abStack_84 + iVar1 + -4) = *(undefined4 *)(*(int *)(iVar4 + 0x3c) + 0x3c);
      auStack_48[uVar6] = uVar2;
      uVar6 = uVar6 + 1;
      if (*(char *)(*(int *)(iVar3 + 0x34) + 0x35) == '\x02') {
        abStack_84[iVar1] = 2;
      }
      if (*(char *)(*(int *)(iVar3 + 0x34) + 0x35) == '\x03') {
        abStack_84[iVar1] = k1;
      }
      if (*(char *)(*(int *)(iVar3 + 0x34) + 0x35) == '\x01') {
        abStack_84[iVar1] = 2;
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  sub_main_0017EA10(param_1 + 4);
  if ((uVar6 == 0) ||
     (iVar3 = (**(code **)(**(int **)(data_006124E0 + 0x1cc) + 0x10))
                        (*(int **)(data_006124E0 + 0x1cc),abStack_88,uVar6,param_2), iVar3 == 0)) {
    return 0;
  }
  sub_main_0017E9BC(param_1 + 4);
  uVar2 = k0;
  if (uVar6 != 0) {
    do {
      puVar5 = *(undefined4 **)(param_1 + auStack_48[uVar2] * 4 + 0x34);
      if ((puVar5 != (undefined4 *)0x0) && (*(char *)(puVar5 + 0xd) == '\x01')) {
        if (*(char *)((int)puVar5 + 0x35) == '\x02') {
          if ((abStack_84[uVar2 * 8 + 1] & 2) == 0) goto LAB_0026e794;
          sub_main_002A3E8C(puVar5[0xf],*puVar5,puVar5[1],puVar5 + 4,puVar5);
        }
        if (*(char *)((int)puVar5 + 0x35) == '\x01') {
          if ((abStack_84[uVar2 * 8 + 1] & 2) == 0) goto LAB_0026e794;
          iVar4 = param_1 + uVar2 * 4;
          iVar3 = *(int *)(iVar4 + 0x34);
          *(undefined1 *)(iVar3 + 0x34) = 2;
          *(undefined1 *)(iVar3 + 0x35) = k0;
          *(undefined4 *)(*(int *)(iVar4 + 0x34) + 0xc) = k0;
        }
        if ((*(char *)((int)puVar5 + 0x35) == '\x03') && ((abStack_84[uVar2 * 8 + 1] & 1) != 0)) {
          sub_main_002A3D78(puVar5[0xf],*puVar5,puVar5[1],puVar5[0xc],puVar5,k1);
        }
      }
LAB_0026e794:
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar6);
  }
  sub_main_0017EA10(param_1 + 4);
  return 1;
}

extern "C" undefined4 sub_main_0026E784(int param_1,undefined4 param_2) {
    return sub_main_0026E784_body(param_1, param_2, 0, 1);
}

