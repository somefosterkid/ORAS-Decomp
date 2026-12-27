//@flags: O2
//! DllTownmap:0x00005A20 sub_DllTownmap_00005A20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u32 undefined3; 



extern "C" u32 sub_DllTownmap_00005A20(u8 *param_1,int param_2)
{
  u32 uVar1;
  u32 uVar2;
  u8 *iVar3;
  
  uVar2 = 0;
  for (uVar1 = 0; uVar1 < *(u32 *)(param_1 + 0x590); uVar1 = uVar1 + 1) {
      iVar3 = param_1 + uVar1 * 0x28;
      if (*(int *)(iVar3 + 0xb8) == param_2) {
        if (*(char *)(iVar3 + 0xc2) == '\x01') {
          return 2;
        }
        uVar2 = 1;
      }
  }
  return uVar2;
}

