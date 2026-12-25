//@flags: O2
//! 0x001F91C4 sub_main_001F91C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_001F91C4(int *param_1,int param_2,int param_3)
{
  s16 iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 != 0) {
    param_3 = 0x300;
  } else {
    param_3 = param_3 << 8;
  }
  *param_1 = param_3;
  param_1[1] = ((int)0xCAFFFFEE);
  iVar1 = ((int)0xE59010C4);
  param_1[2] = 0;
  iVar5 = 5;
  param_1[3] = iVar1;
  iVar1 = ((int)0xE3A03001);
  piVar4 = param_1 + 3;
  do {
    iVar5 = iVar5 + -1;
    piVar4[1] = iVar1;
    piVar4 = piVar4 + 2;
    *piVar4 = iVar1;
    iVar2 = ((int)0xE3A02000);
  } while (iVar5 != 0);
  param_1[0xe] = 0;
  param_1[0xf] = iVar2;
  iVar5 = 0xf;
  piVar4 = param_1 + 0xf;
  do {
    iVar5 = iVar5 + -1;
    piVar4[1] = iVar1;
    piVar4 = piVar4 + 2;
    *piVar4 = iVar1;
    iVar3 = ((int)0xE5816000);
  } while (iVar5 != 0);
  if (param_2 != 0) {
    iVar5 = 2;
  } else {
    iVar5 = 0;
  }
  param_1[0x2e] = iVar5;
  param_1[0x2f] = iVar3;
  param_1[0x30] = 0;
  param_1[0x31] = iVar2;
  iVar5 = 0xf;
  piVar4 = param_1 + 0x31;
  do {
    iVar5 = iVar5 + -1;
    piVar4[1] = iVar1;
    piVar4 = piVar4 + 2;
    *piVar4 = iVar1;
    iVar2 = ((int)0xE5D0700C);
  } while (iVar5 != 0);
  param_1[0x50] = param_2;
  param_1[0x51] = iVar2;
  return param_1 + 0x52;
}

