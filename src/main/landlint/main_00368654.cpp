//! 0x00368654 sub_main_00368654
#include "types.h"
#include "main/sub_main_0012BAEC.h"
#include "main/sub_main_0036F624.h"
#include "main/sub_main_0036F75C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" u32 sub_main_00368654(void)
{
  u32 uVar1;
  u32 uVar2;
  
  uVar1 = sub_main_0012BAEC();
  uVar2 = sub_main_0036F624(uVar1,"rom:/DllSequence.cro",1);
  sub_main_0036F75C(uVar1,uVar2,0);
  return uVar2;
}

