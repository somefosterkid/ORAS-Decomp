//! 0x0022C7B4 sub_main_0022C7B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059CFB8[];
extern "C" void sub_main_0017E9BC(u8 *);
extern "C" void sub_main_0017EA10(u8 *);
extern "C" int sub_main_0018BF44(void);
extern "C" void sub_main_0022C7B4(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  iVar2 = sub_main_0018BF44();
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xa0);
  }
  if ((*(uint *)(param_1 + 0xb8) & 1) == 0) {
    pcVar4 = *(code **)(param_1 + 0xb4);
  }
  else {
    pcVar4 = *(code **)(*(int *)(iVar3 + ((int)*(uint *)(param_1 + 0xb8) >> 1)) +
                       *(int *)(param_1 + 0xb4));
  }
  iVar2 = (*pcVar4)();
  sub_main_0017E9BC(param_1 + 0x7c);
  uVar1 = ((undefined4)data_0059CFB8);
  uVar5 = ((undefined4)0x10001);
  if (iVar2 == 0) {
    uVar5 = ((undefined4)0x80050014);
  }
  *(undefined4 *)(param_1 + 0x6c) = uVar5;
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  *(undefined4 *)(param_1 + 0x74) = 0x6f;
  sub_main_0017EA10(param_1 + 0x7c);
  return;
}

