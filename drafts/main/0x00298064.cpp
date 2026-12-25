//@flags: fpreg
//! 0x00298064 sub_main_00298064
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int);
extern "C" int sub_main_00163E4C(int);
extern "C" int sub_main_0018627C(int);
extern "C" int sub_main_0029B1DC(undefined4 *);
extern int data_005D9F58;
extern "C" int sub_main_00298064(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = ((int)&data_005D9F58);
  iVar2 = sub_main_0029B1DC(param_1 + 0x22);
  puVar4 = *(undefined4 **)(iVar2 + -0x1c);
  for (puVar3 = *(undefined4 **)(iVar2 + -0x20); puVar3 != puVar4; puVar3 = puVar3 + 2) {
    (**(code **)*puVar3)(puVar3);
  }
  sub_main_00160F18(*(int *)(iVar2 + -0x20));
  iVar2 = sub_main_00163E4C(iVar2 + -0x40);
  uVar1 = ((undefined4)0xE3A02004);
  *(undefined4 *)(iVar2 + -0x18) = ((undefined4)0xE3A02004);
  sub_main_00160F18(*(undefined4 *)(iVar2 + -0x10));
  *(undefined4 *)(iVar2 + -0x2c) = uVar1;
  sub_main_00160F18(*(undefined4 *)(iVar2 + -0x24));
  iVar2 = sub_main_0018627C(iVar2 + -0x34);
  return iVar2 + -0x14;
}

