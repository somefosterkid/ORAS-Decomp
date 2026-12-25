//@flags: fpreg
//! 0x00290108 sub_main_00290108
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001797E4(...);
extern "C" void sub_main_0021936C(int, int);
extern "C" undefined4 sub_main_00250A3C(int, u8 *);
extern "C" undefined8 sub_main_004B1B08(u8 *);
extern "C" void sub_main_00290108(undefined4 param_1,u8 *param_2)
{
  int iVar1;
  int iVar2;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  int iStack_18;
  
  sub_main_001797E4(param_1,param_2 + 4,1);
  iStack_18 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 2;
  sub_main_001797E4(param_1,&iStack_18,4);
  iVar2 = *(int *)(param_2 + 0xc);
  for (iVar1 = *(int *)(param_2 + 8); iVar1 != iVar2; iVar1 = iVar1 + 4) {
    sub_main_001797E4(param_1,iVar1,4);
  }
  sub_main_001797E4(param_1,param_2 + 0x14,1);
  iStack_18 = *(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18) >> 2;
  sub_main_001797E4(param_1,&iStack_18,4);
  iVar2 = *(int *)(param_2 + 0x1c);
  for (iVar1 = *(int *)(param_2 + 0x18); iVar1 != iVar2; iVar1 = iVar1 + 4) {
    sub_main_001797E4(param_1,iVar1,4);
  }
  sub_main_001797E4(param_1,param_2 + 0x24,2);
  uStack_38 = sub_main_004B1B08(param_2 + 0x28);
  sub_main_001797E4(param_1,&uStack_38,8);
  uStack_30 = sub_main_004B1B08(param_2 + 0x30);
  sub_main_001797E4(param_1,&uStack_30,8);
  uStack_28 = sub_main_004B1B08(param_2 + 0x38);
  sub_main_001797E4(param_1,&uStack_28,8);
  uStack_20 = sub_main_004B1B08(param_2 + 0x40);
  sub_main_001797E4(param_1,&uStack_20,8);
  sub_main_001797E4(param_1,param_2 + 0x48,4);
  iStack_18 = *(int *)(param_2 + 0x50) - *(int *)(param_2 + 0x4c) >> 3;
  sub_main_001797E4(param_1,&iStack_18,4);
  iVar2 = *(int *)(param_2 + 0x50);
  for (iVar1 = *(int *)(param_2 + 0x4c); iVar1 != iVar2; iVar1 = iVar1 + 8) {
    sub_main_0021936C(param_1,iVar1);
  }
  sub_main_001797E4(param_1,param_2 + 0x58,1);
  sub_main_001797E4(param_1,param_2 + 0x59,1);
  sub_main_00250A3C(param_1,param_2 + 0x5c);
  sub_main_001797E4(param_1,param_2 + 0x68,1);
  sub_main_001797E4(param_1,param_2 + 0x6c,4);
  return;
}

