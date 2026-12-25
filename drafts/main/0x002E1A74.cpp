//! 0x002E1A74 sub_main_002E1A74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0030093C(int, int);
extern "C" int sub_main_002E1A74(undefined2 *param_1,undefined2 *param_2,int param_3,int param_4,int param_5, int param_6)
{
  int param_4_c = param_4;
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_4_c * param_4_c + param_3 * param_3;
  if (iVar5 <= param_5 * param_5) {
    *param_2 = 0;
    *param_1 = 0;
    return 0;
  }
  iVar1 = iVar5 * 0x4000;
  if (iVar1 <= 0) {
    iVar3 = 0;
  }
  else {
    iVar4 = 1;
    iVar3 = iVar1;
    if (1 < iVar1) {
      do {
        iVar4 = iVar4 * 2;
        iVar3 = iVar3 >> 1;
      } while (iVar4 < iVar3);
    }
    do {
      iVar3 = iVar4;
      iVar4 = sub_main_0030093C(iVar1,iVar3);
      iVar4 = iVar4 + iVar3 >> 1;
    } while (iVar4 < iVar3);
  }
  if (param_6 * param_6 - iVar5 == 0 || param_6 * param_6 < iVar5) {
    param_6 = param_6 - param_5;
    iVar5 = param_6 * 0x80;
  }
  else {
    iVar5 = iVar3 + param_5 * -0x80;
    param_6 = (iVar3 >> 7) - param_5;
  }
  uVar2 = sub_main_0030093C(param_3 * iVar5,iVar3);
  *param_1 = uVar2;
  uVar2 = sub_main_0030093C(param_4_c * iVar5,iVar3);
  *param_2 = uVar2;
  return (int)(short)param_6;
}

