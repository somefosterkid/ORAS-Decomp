//! 0x0016A24C sub_main_0016A24C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001761E4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int param_5);
extern "C" undefined4 sub_main_0016A24C(undefined4 param_1,int param_2,int param_3)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  
  { undefined4 sb0 = param_3 + 0x70; uVar5 = *(uint *)(sb0 + 0x1C);
  uVar1 = 0;
  if ((uVar5 & 3) != 0) {
    do {
      if ((uVar5 & 4) == 0) {
        piVar6 = (int *)(param_3 + 0x70 + uVar1 * 8);
        if (*piVar6 == *(int *)(param_2 + 0x48) && piVar6[1] == *(int *)(param_2 + 0x4c))
        goto LAB_0016a358;
      }
      else {
        piVar6 = (int *)(param_3 + 0x70 + uVar1 * 8);
        if (piVar6[1] == 0 && *piVar6 == *(int *)(param_2 + 0x44)) {
LAB_0016a358:
          uVar4 = 4;
          uVar3 = 3;
          uVar2 = 0;
          goto LAB_0016a3dc;
        }
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uVar5 & 3));
  }
  if ((*(byte *)(sb0 + 0xC3) < 2) && (*(byte *)(sb0 + 0xC3) < 2)) {
    if ((uVar5 & 0x7fff) >> 7 == 4) {
      if ((uVar5 & 3) < 3) {
LAB_0016a3cc:
        uVar4 = 0;
        uVar3 = 2;
        uVar2 = 1;
LAB_0016a3dc:
        uVar2 = sub_main_001761E4(param_1,uVar2,uVar3,uVar4,param_3);
        return uVar2;
      }
    }
    else if ((uVar5 & 3) == 0) goto LAB_0016a3cc;
  } }
  return 0;
}

