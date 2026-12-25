//@flags: fpreg
//! 0x00242480 sub_main_00242480
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int, s32, s32);
extern "C" void sub_main_0017EA10(int, s32);
extern "C" int sub_main_0018627C(void* obj);
extern int data_00242548;
extern int data_0024254C;
extern int data_005D6874;
extern "C" int sub_main_00242480(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *ir_r12;
  
  *param_1 = data_00242548;
  iVar3 = data_0024254C;
  sub_main_0017E9BC(iVar3, 0, 0);
  iVar1 = data_005D6874;
  puVar2 = *(undefined4 **)(iVar3 + -0x10);
  puVar4 = *(undefined4 **)(iVar3 + -8);
  while( true ) {
    if (puVar2 != puVar4) {
      ir_r12 = puVar2;
    }
    if (puVar2 == puVar4 || puVar2 == param_1) break;
    puVar2 = (undefined4 *)ir_r12[1];
  }
  if (puVar2 != puVar4) {
    iVar5 = puVar2[2];
    iVar6 = puVar2[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = iVar6;
    }
    puVar2[2] = 0;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 8) = iVar5;
    }
    puVar2[1] = 0;
    if (*(undefined4 **)(iVar1 + 4) == puVar2) {
      *(int *)(iVar1 + 4) = iVar6;
    }
    if (*(undefined4 **)(iVar1 + 8) == puVar2) {
      *(int *)(iVar1 + 8) = iVar5;
    }
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -1;
  }
  sub_main_0017EA10(iVar3, 0);
  iVar3 = sub_main_0018627C(param_1 + 3);
  return iVar3 + -0xc;
}

