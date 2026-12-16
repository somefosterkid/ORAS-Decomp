//! 0x004D3570 sub_main_004D3570
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_main_004D3638(int param_1,u32 param_2,u32 param_3);
extern "C" bool sub_main_004D3570(u32 param_1,u32 param_2)
{
  int iVar1;
  
  iVar1 = sub_main_004D3638(param_1,1,1 << (param_2 & 0xff) & 0xff);
  return iVar1 != 0;
}

