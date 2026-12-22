//! 0x0014FDAC sub_main_0014FDAC
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_main_0016886C.h"
#include "proto/sub_main_00168A28.h"
extern "C" u32 sub_main_0014FDAC(s32 param_1, s32 param_2, u32 param_3)
{
  u32 uVar1;
  u32 uVar2;
  
  sub_main_0016886C(param_1,param_2);
  uVar2 = 1;
  do {
    uVar1 = sub_main_00168A28(uVar2);
    if (param_3 < uVar1) break;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 <= 0x64);
  if ((int)(uVar2 - 1) <= 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = uVar2 - 1 & 0xff;
  }
  return uVar2;
}

