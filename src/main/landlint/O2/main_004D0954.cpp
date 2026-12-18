//@flags: O2
//! 0x004D0954 sub_main_004D0954
#include "types.h"
#include "main/sub_main_00168974.h"
#include "main/sub_main_001689D4.h"
#include "main/sub_main_003B10EC.h"
#include "main/sub_main_003B13D8.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" u32 sub_main_004D0954(u32 param_1, Unk_main_vtable_005E1930 *param_2, u32 param_3)
{
  u32 uVar1;
  int iVar2;
  int iVar2_c;
  u32 uVar3;
  u32 uVar4;
  u16 auStack_20 [2];
  u8 auStack_1c [4];
  
  sub_main_00168974(param_2);
  uVar1 = sub_main_001689D4();
  for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
      iVar2 = sub_main_003B13D8(uVar4 & 0xff);
      iVar2_c = iVar2;
      uVar3 = sub_main_003B10EC(uVar4 & 0xff,auStack_20,auStack_1c);
      if (iVar2_c == 1) {
        uVar3 = (u32)auStack_20[0];
      }
      if (iVar2_c == 1 && param_3 == uVar3) {
        return 1;
      }
  }
  return 0;
}

