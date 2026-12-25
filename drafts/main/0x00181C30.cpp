//@flags: fpreg
//! 0x00181C30 sub_main_00181C30
// fuzzy twin of 0x00181AF8 sub_main_00181AF8 (tools/g6/fuzzytwin.py, similarity 0.822)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00333034(...);
extern "C" undefined4 sub_main_00181C30(int param_1,uint param_2,int param_3)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + param_3 * 0xc + 0x13c) == '\0') {
    uVar1 = 0;
  }
  else {
    iVar3 = 0;
    do {
      if (param_2 == 0) break;
      if ((((param_2 & 1) != 0) && (iVar3 < 0x10)) &&
         (iVar2 = *(int *)(param_1 + iVar3 * 4 + 0x90), iVar2 != 0)) {
        sub_main_00333034(iVar2,param_3);
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 >> 1;
    } while (iVar3 < 0x10);
    uVar1 = 1;
  }
  return uVar1;
}