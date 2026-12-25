//! 0x002E1970 sub_main_002E1970
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0030093C(...);
extern "C" int sub_main_002E1970(undefined2 *param_1,undefined2 *param_2,int param_3,u32 param_4,int param_5, int param_6)
{
  int param_5_c = param_5;
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 < 0) {
    if (-param_5_c == param_3 || -param_3 < param_5_c) {
LAB_002e17bc:
      param_3 = 0;
    }
    else {
      param_3 = param_3 + param_5_c;
    }
  }
  else {
    if (param_3 <= param_5_c) goto LAB_002e17bc;
    param_3 = param_3 - param_5_c;
  }
  if (param_4 < 0) {
    if (-param_5_c != param_4 && param_5_c <= -param_4) {
      param_4 = param_4 + param_5_c;
      goto LAB_002e17ec;
    }
  }
  else if (param_5_c < param_4) {
    param_4 = param_4 - param_5_c;
    goto LAB_002e17ec;
  }
  param_4 = 0;
LAB_002e17ec:
  param_6 = param_6 - param_5_c;
  iVar2 = param_4 * param_4 + param_3 * param_3;
  if (param_6 * param_6 - iVar2 == 0 || param_6 * param_6 < iVar2) {
    iVar2 = iVar2 * 0x4000;
    if (iVar2 <= 0) {
      iVar4 = 0;
    }
    else {
      iVar3 = 1;
      iVar4 = iVar2;
      if (1 < iVar2) {
        do {
          iVar3 = iVar3 * 2;
          iVar4 = iVar4 >> 1;
        } while (iVar3 < iVar4);
      }
      do {
        iVar4 = iVar3;
        iVar3 = sub_main_0030093C(iVar2,iVar4);
        iVar3 = iVar3 + iVar4 >> 1;
      } while (iVar3 < iVar4);
    }
    sVar1 = sub_main_0030093C(param_3 * param_6 * 0x80,iVar4);
    param_3 = (int)sVar1;
    sVar1 = sub_main_0030093C(param_4 * param_6 * 0x80,iVar4);
    param_4 = (int)sVar1;
  }
  *param_1 = (short)param_3;
  *param_2 = (short)param_4;
  return (int)(short)param_6;
}

