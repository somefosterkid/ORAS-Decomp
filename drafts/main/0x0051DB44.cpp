//! 0x0051DB44 sub_main_0051DB44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CED48(int, int, int, uint *);
extern "C" int sub_main_001D1DC8(int);
extern "C" undefined4 sub_main_0051BFF0(int);
extern "C" undefined4 sub_main_0051DB44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  undefined4 uVar2;
  uint uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = 0;
  uStack_c = param_5;
  iVar1 = sub_main_001CED48(param_2,param_3,param_4,&uStack_10);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_main_0051BFF0(param_1);
  }
  if (uStack_10 != 0) {
    sub_main_001D1DC8(uStack_10);
  }
  return uVar2;
}

