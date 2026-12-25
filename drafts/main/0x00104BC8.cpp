//@flags: thumb
//! 0x00104BC8 sub_main_00104BC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00103AC0(...);
extern "C" int sub_main_00103ADE(...);
extern "C" undefined4 sub_main_002FF9E4(...);
extern "C" int * sub_main_002FFA1C(...);
extern "C" undefined4 sub_main_002FFA58(...);
extern "C" int sub_main_003034CC(...);
extern u32 * data_00399A8F;
extern int data_00104C50;
extern "C" void sub_main_00104BC8(undefined4 param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  u8 *iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_24 = param_1;
  iStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  iVar2 = sub_main_00103ADE(param_2 + 0x10,param_3,param_4,param_5);
  if (iVar2 == 0) {
    sub_main_002FFA1C(uStack_24,param_6);
  }
  else {
    piVar3 = (int *)sub_main_00103AC0(param_2 + 0x10,param_3);
    if (*data_00399A8F < *(uint *)(*piVar3 + 0xc)) {
      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + *data_00399A8F * 4);
    }
    else {
      iVar4 = 0;
    }
    if (iVar4 == 0) {
      sub_main_003034CC(piVar3,data_00399A8F,1,0x20,data_00104C50);
    }
    uVar1 = uStack_24;
    uVar5 = sub_main_002FF9E4(auStack_2c,iVar2,auStack_28);
    sub_main_002FFA1C(uVar1,uVar5);
    sub_main_002FFA58(auStack_2c);
  }
  return;
}

