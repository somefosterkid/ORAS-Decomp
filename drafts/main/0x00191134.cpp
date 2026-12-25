//! 0x00191134 sub_main_00191134
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0010046E(...);
extern "C" undefined4 sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern int data_001911D8;
extern "C" uint sub_main_00191134(int param_1,int param_2)
{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [12];
  
  if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      uVar2 = sub_main_00186220(auStack_18,&data_001911D8);
      uVar1 = sub_main_00191134(uVar2,param_2);
      sub_main_0018627C(auStack_18);
      return uVar1;
    }
    if (*(int *)(param_2 + 4) == 0) {
      uVar2 = sub_main_00186220(auStack_18,&data_001911D8);
      uVar1 = sub_main_00191134(param_1,uVar2);
      sub_main_0018627C(auStack_18);
      return uVar1;
    }
    uVar1 = sub_main_0010046E();
    uVar1 = uVar1 >> 0x1f;
  }
  return uVar1;
}

