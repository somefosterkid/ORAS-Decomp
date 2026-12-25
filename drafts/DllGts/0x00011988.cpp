//@flags: fpreg
//! DllGts:0x00011988 sub_DllGts_00011988
// fuzzy twin of 0x00298064 sub_main_00298064 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_0000018C(int);
extern "C" int sub_DllGts_000001DC(int);
extern "C" int sub_DllGts_000001A4(int);
extern "C" int sub_DllGts_000114F4(undefined4 *);
extern int data_DllGts_000200F0;
extern "C" int sub_DllGts_00011988(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = ((int)&data_DllGts_000200F0);
  iVar2 = sub_DllGts_000114F4(param_1 + 0x22);
  puVar4 = *(undefined4 **)(iVar2 + -0x1c);
  for (puVar3 = *(undefined4 **)(iVar2 + -0x20); puVar3 != puVar4; puVar3 = puVar3 + 2) {
    (**(code **)*puVar3)(puVar3);
  }
  sub_DllGts_0000018C(*(int *)(iVar2 + -0x20));
  iVar2 = sub_DllGts_000001DC(iVar2 + -0x40);
  uVar1 = ((undefined4)0xE3A02004);
  *(undefined4 *)(iVar2 + -0x18) = ((undefined4)0xE3A02004);
  sub_DllGts_0000018C(*(undefined4 *)(iVar2 + -0x10));
  *(undefined4 *)(iVar2 + -0x2c) = uVar1;
  sub_DllGts_0000018C(*(undefined4 *)(iVar2 + -0x24));
  iVar2 = sub_DllGts_000001A4(iVar2 + -0x34);
  return iVar2 + -0x14;
}