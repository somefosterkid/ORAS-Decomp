//@flags: fpreg
//! 0x00259098 sub_main_00259098
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_0018BF44(...);
extern "C" undefined4 sub_main_00205560(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" int sub_main_00261650(int param_1,undefined4 param_2);
extern "C" int sub_main_00263190(int param_1,int param_2);
extern u8 data_0059B290[];
extern u8 data_006124E0[];
extern int data_0059B388;
extern "C" void sub_main_00259098(u8 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar4;
  undefined8 uVar7;
  undefined1 auStack_90 [104];
  uint uStack_28;
  int iStack_24;
  
  iVar1 = sub_main_0018BF44();
  iVar4 = ((int)data_0059B290);
  if ((iVar1 == 0) ||
     (iVar2 = sub_main_0018BF44(), iVar1 = ((int)data_006124E0), *(int *)(iVar2 + 0xd0) == 0)) {
    uVar7 = *(undefined8 *)(iVar4 + 0xc0);
    sub_main_00178848(&uStack_28);
    *(uint *)(param_1 + 0x40) = uStack_28;
    *(int *)(param_1 + 0x44) = iStack_24;
    *(int *)(param_1 + 0x50) = (int)uVar7;
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar7 >> 0x20);
    *(int * *)(param_1 + 0x58) = &data_0059B388;
    return;
  }
  iVar2 = *(int *)(param_1 + 0x1ac);
  if (!(*(char *)(param_1 + 0x1b0) == '\0')) {
    int iVar3;
    iVar3 = sub_main_0018BF44();
    iVar2 = sub_main_00261650(*(undefined4 *)(iVar3 + 0xd0),iVar2 + 8);
    if (iVar2 == -1) {
      uint uVar6;
      uVar6 = *(uint *)(iVar1 + 0xb8);
      if (uVar6 != 0xffffffff) {
        sub_main_00178848(&uStack_28);
        if (-1 < (int)uVar6) goto LAB_00258f8c;
LAB_00258f64:
        iVar4 = uStack_28 + uVar6;
        iVar1 = iStack_24 - (((int)-uVar6 >> 0x1f) + (uint)(uStack_28 < -uVar6));
      } else {
LAB_00258f80:
        iVar4 = 0;
        iVar1 = 0;
      }
LAB_00258f98:
      *(int *)(param_1 + 0x188) = iVar4;
      *(int *)(param_1 + 0x18c) = iVar1;
      uVar7 = *((u32 *)&data_0059B388);
      sub_main_00178848(&uStack_28);
      *(uint *)(param_1 + 0x50) = uStack_28;
      *(int *)(param_1 + 0x44) = iStack_24;
      *(int *)(param_1 + 0x50) = (int)uVar7;
      *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar7 >> 0x20);
      goto LAB_00258fc8;
    }
  } else {
    undefined4 uVar5;
    uVar5 = sub_main_00205560(auStack_90,iVar2 + 8);
    iVar2 = sub_main_0018BF44();
    iVar2 = sub_main_00263190(*(undefined4 *)(iVar2 + 0xd0),uVar5);
    sub_main_00205618(auStack_90);
    if (iVar2 != 0) {
      uint uVar6;
      uVar6 = *(uint *)(iVar1 + 0xb8);
      if (uVar6 == 0xffffffff) goto LAB_00258f80;
      sub_main_00178848(&uStack_28);
      if ((int)uVar6 < 0) goto LAB_00258f64;
LAB_00258f8c:
      iVar4 = uStack_28 + uVar6;
      iVar1 = iStack_24 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_28,uVar6);
      goto LAB_00258f98;
    }
  }
  uVar7 = *(undefined8 *)(iVar4 + 0xe8);
  sub_main_00178848(&uStack_28);
  *(uint *)(param_1 + 0x40) = uStack_28;
  *(int *)(param_1 + 0x44) = iStack_24;
  *(int *)(param_1 + 0x50) = (int)uVar7;
  *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar7 >> 0x20);
LAB_00258fc8:
  *(int * *)(param_1 + 0x58) = &data_0059B388;
  return;
}

