//! 0x001CCD9C sub_main_001CCD9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001CD15C(...);
extern "C" int sub_main_001CBF1C(int, int);
extern "C" int sub_main_001CB034(int, int, int);
extern "C" int sub_main_001CD888(int, int, int);
extern "C" int sub_main_001CCD9C(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)
{
  int param_1_c = param_1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_5 + 0x148);
  if (iVar1 != 0) {
      return iVar1;
  }
    iVar1 = *(int *)(param_5 + 8);
    *(int *)(param_5 + 8) = iVar1 + 1;
    iVar6 = param_5 + iVar1 * 0x18 + 0xc;
    if ((param_1_c == param_2) || (iVar5 = param_1_c, param_1_c == param_3)) {
      *(int *)(param_5 + 8) = iVar1 + 2;
      iVar5 = param_5 + (iVar1 + 1) * 0x18 + 0xc;
    }
    sub_main_001CD15C(iVar6,param_2,param_5, 0);
    iVar2 = sub_main_001CB034(param_3, 0, 0);
    if (!((*(int *)(param_3 + 8) == 0) || ((**(uint **)(param_3 + 4) & 1) == 0))) {
      sub_main_001CD15C(iVar5,param_2,param_5);
    }
    else {
      sub_main_001CD888(iVar5,1,param_5);
    }
    iVar4 = 1;
    if (1 < iVar2) {
      do {
        sub_main_001CD15C(iVar6,iVar6,iVar6,param_4,param_5);
        iVar3 = sub_main_001CBF1C(param_3,iVar4);
        if (iVar3 != 0) {
          sub_main_001CD15C(iVar5,iVar5,iVar6,param_4,param_5);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    *(int *)(param_5 + 8) = iVar1;
    if (param_1_c != iVar5) {
      sub_main_001CB034(param_1_c, iVar5, param_5);
    }
    iVar1 = *(int *)(param_5 + 0x148);
  return iVar1;
}

