//! 0x0017B8D8 sub_main_0017B8D8
#include "types.h"
#include "main/sub_main_0010018C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern int data_0017FB50;
extern "C" int sub_main_0017B8D8(u8 *param_1)
{
  int iVar1;
  
  iVar1 = sub_main_0010018C(param_1 + 0x34,&data_0017FB50,0x18,0x20);
  return iVar1 + -0x34;
}

