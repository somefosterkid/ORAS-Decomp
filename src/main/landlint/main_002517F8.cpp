//! 0x002517F8 sub_main_002517F8
#include "types.h"
#include "main/sub_main_0017F3C8.h"
#include "main/sub_main_0018627C.h"
#include "main/sub_main_002053D0.h"
#include "main/sub_main_00219568.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" u32 sub_main_002517F8(u32 param_1, u32 param_2)
{
  int iVar1;
  int auStack_18 [3];
  
  sub_main_0017F3C8(auStack_18);
  iVar1 = sub_main_00219568(param_1,auStack_18);
  if (iVar1 != 0) {
    sub_main_002053D0(param_2,auStack_18[1]);
    sub_main_0018627C(auStack_18);
    return 1;
  }
  sub_main_0018627C(auStack_18);
  return 0;
}

