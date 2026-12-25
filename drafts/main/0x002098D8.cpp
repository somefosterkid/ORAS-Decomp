//! 0x002098D8 sub_main_002098D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0057588C(...);
extern "C" void sub_main_002098D8(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  int iVar1;
  int iVar2;
  undefined4 auStack_28[2];
  undefined1 auStack_20 [8];
  
  iVar2 = 0;
  if (*(char *)(data_006124E0 + 0x11) == '\0') {
    iVar1 = sub_main_0017F058();
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = iVar2 + 0x58;
  }
  else {
    iVar1 = sub_main_0017F058();
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = iVar2 + 0x88;
  }
  sub_main_0017E9BC();
  auStack_28[0] = param_2;
  auStack_28[1] = param_3;
  sub_main_0057588C(auStack_20,param_1 + 0xac,auStack_28);
  sub_main_0017EA10(iVar2);
  return;
}

