//@flags: fpreg
//! 0x0013A7D4 sub_main_0013A7D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018490C(...);
extern "C" int sub_main_00147744(...);
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" uint sub_main_0012BB4C(...);
extern "C" int sub_main_00133150(...);
extern "C" int sub_main_001467A0(...);
extern "C" undefined4 sub_main_00146FD4(...);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_00160890(...);
extern "C" undefined4 sub_main_00169514(...);
extern "C" void sub_main_0017EA64(...);
extern int data_0013A318;
extern int data_0013A31C;
extern u32 * data_001505C8;
extern int data_00612538;
extern u32 * data_00150538;
extern u32 * data_0061253C;
extern "C" undefined4 sub_main_0013A7D4(char *param_1,undefined4 param_2,int param_3,int param_4,char param_5,byte param_6 ,char param_7)
{
  byte param_6_c = param_6;
  uint a;
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (*param_1 == '\0') {
    param_1[0x1b4] = param_5;
    *(int *)(param_1 + 0xc) = param_3;
    *(int *)(param_1 + 0x10) = param_4;
    a = sub_main_0012BB4C(param_2,param_3 + param_4,0xfffffffc);
    *(uint *)(param_1 + 4) = a;
    if (a == 0) {
      return data_0013A318;
    }
    sub_main_00160890(param_1 + 0x13c,a,param_3 + param_4,0);
    sub_main_00133150((byte *)(param_1 + 0x194));
    sub_main_00160294(param_1 + 0x58);
    _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 0x194);
    *data_001505C8 = data_0013A31C;
    *data_00150538 = data_00612538;
    if (*(int *)(param_1 + 8) == 0) {
      uVar3 = *(undefined8 *)(param_1 + 0x14);
      uVar1 = sub_main_00169514(param_1,*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(int *)(param_1 + 0x14) = (int)uVar3;
      *(int *)(param_1 + 0x18) = (int)((ulonglong)uVar3 >> 0x20);
    }
    sub_main_0017EA64(uVar3, param_2);
    sub_main_00146FD4(0);
    *data_0061253C = param_5;
    sub_main_001467A0(param_6_c);
    iVar2 = 0x148;
    sub_main_0018490C(iVar2);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = sub_main_00147744(uVar1);
    }
    *(undefined4 *)(param_1 + 0x138) = uVar1;
    *param_1 = '\x01';
    param_1[0x1b5] = param_7;
  }
  return 0;
}

