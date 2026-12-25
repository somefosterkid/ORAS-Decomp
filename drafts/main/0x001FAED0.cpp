//! 0x001FAED0 sub_main_001FAED0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }

extern "C" undefined4 sub_main_001FAED0(u8 *param_1,int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3[2] <= 0) {
    return 0;
  }
  iVar2 = *piVar3;
  iVar4 = piVar3[1];
  if (iVar2 >= iVar4) {
    bVar5 = param_2 == 0;
    if (0 <= param_2) {
      bVar5 = iVar4 == param_2;
    }
    if (bVar5 || (0 > param_2 || iVar4 < param_2)) {
      bVar5 = SBORROW4(iVar2,param_2);
      iVar4 = iVar2 - param_2;
      if (iVar2 <= param_2) {
        bVar5 = SBORROW4(param_2,*(int *)(param_1 + 4));
        iVar4 = param_2 - *(int *)(param_1 + 4);
      }
      if (iVar4 < 0 == bVar5) {
        return 0;
      }
    }
  }
  return 1;
}

