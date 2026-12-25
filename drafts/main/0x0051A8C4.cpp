//! 0x0051A8C4 sub_main_0051A8C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CA9D0(...);
extern "C" void sub_main_001CAA18(...);
extern "C" int sub_main_001CAA4C(...);
extern "C" undefined4 sub_main_001CCD9C(...);
extern "C" undefined4 sub_main_0051A8C4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)
{
  undefined4 *param_3_c = param_3;
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_50 [64];
  
  if (param_3_c[2] == 0) {
    iVar2 = param_3_c[7];
    if ((int)param_3_c[6] < 2) {
      return 0x2716;
    }
    if (*(int *)(iVar2 + 8) == 0) {
      return 0x2716;
    }
    if ((*(int *)(iVar2 + 8) == 1) && (**(int **)(iVar2 + 4) == 0)) {
      return 0x2716;
    }
    if (*(int *)(iVar2 + 0x38) == 0) {
      return 0x2716;
    }
    { int sb0 = iVar2 + 0x30; if (*(int *)(sb0 + 0x8) == 1) {
      if (**(int **)(sb0 + 0x4) == 0) {
        return 0x2716;
      }
      if (**(int **)(sb0 + 0x4) == 1) {
        return 0x2721;
      }
    } }
    param_3_c[2] = 1;
    param_3_c[3] = 2;
  }
  sub_main_001CAA18(auStack_50,*param_3_c);
  sub_main_001CAA4C(auStack_50,param_3_c[7],param_3_c + 10);
  uVar1 = sub_main_001CCD9C(param_1,param_2,param_3_c[7] + 0x30,auStack_50,param_3_c + 10);
  sub_main_001CA9D0(auStack_50,0);
  return uVar1;
}

