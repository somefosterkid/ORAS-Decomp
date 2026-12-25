//@flags: O2
//! 0x002DB060 sub_main_002DB060
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002DB060(undefined4 *param_1,int param_2,int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  u8 iVar5;
  
  iVar3 = 0x26f;
  param_1[1] = 0x12bd6aa;
  iVar1 = 1;
  iVar2 = 0;
  do {
    iVar3 = iVar3 + -1;
    iVar4 = (param_1[iVar2 + 1] ^ (uint)param_1[iVar2 + 1] >> 0x1e) * 0x6c078965 + iVar1;
    iVar1 = iVar1 + 1;
    param_1[iVar2 + 2] = iVar4;
    iVar2 = iVar2 + 1;
  } while (iVar3 != 0);
  iVar2 = 0;
  *param_1 = 0;
  iVar1 = param_3;
  if (param_3 < 0x271) {
    iVar1 = 0x270;
  }
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = iVar2;
  while (iVar4 < iVar1) {
      iVar2 = iVar3 + 1;
      param_1[iVar3 + 2] =
           ((param_1[iVar3 + 1] ^ (uint)param_1[iVar3 + 1] >> 0x1e) * 0x19660d ^ param_1[iVar3 + 2])
           + iVar5 + *(int *)(param_2 + iVar5 * 4);
      if (0x26e < iVar2) {
        iVar2 = 0;
        param_1[1] = param_1[0x270];
      }
      iVar5 = iVar5 + 1;
      if (param_3 <= iVar5) {
        iVar5 = 0;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar2;
    }
  iVar1 = 0;
  do {
    iVar3 = iVar2 + 1;
    param_1[iVar2 + 2] =
         (param_1[iVar2 + 2] ^ (param_1[iVar2 + 1] ^ (uint)param_1[iVar2 + 1] >> 0x1e) * 0x5d588b65)
         - iVar3;
    if (0x26e < iVar3) {
      iVar3 = 0;
      param_1[1] = param_1[0x270];
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar3;
  } while (iVar1 < 0x26f);
  param_1[1] = 0x80000000;
  return;
}

