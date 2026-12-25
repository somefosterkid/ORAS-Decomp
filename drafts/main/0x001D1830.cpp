//! 0x001D1830 sub_main_001D1830
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D17F8(...);
extern "C" undefined4 sub_main_001D1830(undefined4 param_1,int *param_2)
{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  int *piStack_10;
  
  iVar2 = 0;
  uStack_14 = param_1;
  piStack_10 = param_2;
  while (iVar1 = sub_main_001D17F8(uStack_14,auStack_18,&uStack_14), iVar1 == 0) {
    iVar2 = iVar2 + 1;
  }
  *param_2 = iVar2;
  return 0;
}

