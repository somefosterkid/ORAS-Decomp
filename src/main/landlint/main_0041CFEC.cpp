//! 0x0041CFEC sub_main_0041CFEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_main_001D2604(u32 param_1);
extern "C" int sub_main_001D2828(u32 param_1);
extern "C" u32 sub_main_0041CFEC(int param_1)
{
  int iVar1;
  int iVar2;
  u32 uVar3;
  
  iVar2 = 0;
  while (((uVar3 = *(u32 *)(param_1 + iVar2 * 4 + 0xc4), uVar3 == 0 ||
          (iVar1 = sub_main_001D2604(uVar3 & 0xffff), iVar1 == 0)) ||
         (iVar1 = sub_main_001D2828(uVar3 & 0xffff), iVar1 == 0))) {
    iVar2 = iVar2 + 1;
    if (4 <= iVar2) {
      return 1;
    }
  }
  return 0;
}

