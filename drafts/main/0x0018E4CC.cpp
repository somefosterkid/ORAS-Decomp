//! 0x0018E4CC sub_main_0018E4CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0018E4CC sub_main_0018E4CC
extern "C" int sub_main_0018E4CC(int param_1)
{
  int param_1_c41 = param_1;
  uint iVar1;
  s16 iVar4;
  
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  u8 iVar3;
  do {
    iVar3 = (char)iVar1 + param_1_c41;
    if (*(char *)(iVar3 + 4) == '\0') {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)*(char *)(iVar3 + 8);
    }
    iVar4 = (int)(char)iVar1 + param_1_c41 + 2;
    iVar1 = iVar1 + 1;
    if (*(char *)(iVar4 + 4) == '\0') {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)*(char *)(iVar4 + 8);
    }
    iVar2 = iVar2 + iVar3 * 10000 + iVar4 * 40000;
  } while (iVar1 < 2);
  return iVar2;
}

