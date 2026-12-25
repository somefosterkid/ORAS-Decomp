//! 0x0018E720 sub_main_0018E720
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" sbyte sub_main_00190380(int);
extern "C" int sub_main_0018E720(s32 unused, u8 *param_1)
{
  char cVar1;
  sbyte sVar2;
  int iVar3;
  
  cVar1 = *(char *)(param_1 + 3);
  iVar3 = 0xcd78;
  switch (cVar1) {
  case '\0':
      {
    iVar3 = 0xdf0c;
      }
      break;
  case '\x01':
      {
    iVar3 = 0xd930;
      }
      break;
  case '\x02':
      {
    sVar2 = sub_main_00190380(0xcd78);
    if (sVar2 == 0) {
      iVar3 = 0x37140;
    }
    else {
      iVar3 = 0x30bb0;
    }
      }
      break;
  }
  if (*(char *)(param_1 + 2) == '\0') {
    iVar3 = iVar3 + 0x5dc;
  }
  else if (*(char *)(param_1 + 2) == '\x01') {
    iVar3 = iVar3 + 10000;
  }
  return iVar3;
}

