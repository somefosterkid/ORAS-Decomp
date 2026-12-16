//! 0x0041D04C sub_main_0041D04C
#include "types.h"
#include "main/sub_main_001D205C.h"
#include "main/sub_main_001D2604.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_main_0041D04C(int param_1)
{
  u32 uVar1;
  int iVar2;
  int iVar3;
  u32 uVar4;
  
  iVar3 = 0;
  while( true ) {
    uVar1 = param_1 + iVar3 * 4;
    uVar4 = *(u32 *)(uVar1 + 0xc4);
    if (uVar4 != 0) {
      uVar1 = *(u32 *)(param_1 + 0xe0);
    }
    if (((uVar4 != 0 && uVar1 != uVar4) && (iVar2 = sub_main_001D2604(uVar4 & 0xffff), iVar2 == 0))
       && (iVar2 = sub_main_001D205C(uVar4 & 0xffff), iVar2 != 0)) break;
    iVar3 = iVar3 + 1;
    if (4 <= iVar3) {
      return 1;
    }
  }
  return 0;
}

