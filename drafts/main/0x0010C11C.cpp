//@flags: fpreg
//! 0x0010C11C sub_main_0010C11C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_0062F7E8[];
extern "C" uint sub_main_0010F2C8(...);
extern "C" uint sub_main_0010F354(...);
extern "C" uint sub_main_0010F374(...);
extern "C" uint sub_main_0010F894(...);
extern "C" uint sub_main_0010F928(...);
extern "C" uint sub_main_0010F9AC(...);
extern "C" uint sub_main_0010FA64(...);
extern "C" int sub_main_002FF288(...);
extern "C" uint sub_main_0010C11C(u8 *param_1,int *param_2,int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iStack_28;
  short asStack_24 [2];
  
  if (*(char *)(param_1 + 8) != '\0') {
    return 0;
  }
  uVar1 = sub_main_0010F894();
  uVar3 = ((uint)0xE7E3FFFF);
  if (uVar1 != 0) {
    return uVar1;
  }
  iVar4 = *data_0062F7E8;
  if (*(char *)(iVar4 + 0xc) == '\0') {
    uVar1 = sub_main_0010F2C8();
    if ((uVar1 & 0x80000000) == 0) {
      uVar1 = 0;
      *(undefined1 *)(iVar4 + 0xc) = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    return uVar1;
  }
  uVar1 = sub_main_0010F354(1);
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = sub_main_0010F354(2);
    if ((uVar1 & 0x80000000) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = sub_main_0010F374(1);
    }
  }
  if (uVar1 != 0) {
    return uVar1;
  }
  iVar4 = *param_2;
  if (iVar4 != 0x7fffffff) {
    param_3 = param_2[1];
  }
  if (iVar4 == 0x7fffffff || param_3 == -1) {
    return uVar3;
  }
  uVar1 = ((uint)0xFFFF);
  if (*(ushort *)(param_2 + 2) != ((uint)0xFFFF)) {
    uVar1 = param_2[3];
  }
  if (*(ushort *)(param_2 + 2) == ((uint)0xFFFF) || uVar1 == 0) {
    return uVar3;
  }
  iVar2 = 0;
  if (param_2[4] != 0) {
    iVar2 = param_2[5];
  }
  if (param_2[4] == 0 || iVar2 == -1) {
    return uVar3;
  }
  *(int *)(param_1 + 0x2c) = iVar4;
  *(int *)(param_1 + 0x30) = param_2[1];
  *(short *)(param_1 + 0x34) = (short)param_2[2];
  *(int *)(param_1 + 0x38) = param_2[5];
  *(undefined4 *)(param_1 + 0x460) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0;
  *(undefined4 *)(param_1 + 0x468) = 0;
  *(undefined4 *)(param_1 + 0x46c) = 0;
  *(undefined4 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  sub_main_002FF288(param_1 + 0x460,param_2[3]);
  *(undefined4 *)(param_1 + 0x480) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x494) = 0;
  *(undefined4 *)(param_1 + 0x498) = 0;
  *(undefined4 *)(param_1 + 0x49c) = 0;
  sub_main_002FF288(param_1 + 0x480,param_2[4]);
  iStack_28 = 0;
  asStack_24[0] = 0;
  uVar3 = sub_main_0010F928(&iStack_28,asStack_24);
  if (uVar3 != ((int)0xC8A0F842)) {
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    if ((*(int *)(param_1 + 0x30) == iStack_28) && (*(short *)(param_1 + 0x34) == asStack_24[0]))
    goto LAB_0010c254;
    uVar3 = sub_main_0010FA64();
    if ((int)uVar3 < 0) {
      return uVar3;
    }
  }
  uVar3 = sub_main_0010F9AC(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                            *(undefined2 *)(param_1 + 0x34),0);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
LAB_0010c254:
  *(undefined1 *)(param_1 + 8) = 1;
  return 0;
}

