//! DllBoxSearch:0x00001674 sub_DllBoxSearch_00001674
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllBoxSearch_00000E34(int param_1);
extern "C" u32 sub_DllBoxSearch_00001674(int param_1)
{
  int iVar1;
  
  switch ((*(int *)(param_1 + 0x24))) {
  case 0:
      {
    *(u8 *)(*(u8 **)(param_1 + 0x28) + 0x1c) = 0;
    (*(int *)(param_1 + 0x24)) = (*(int *)(param_1 + 0x24)) + 1;
      }
      break;
  case 1:
      {
    if ((iVar1 = sub_DllBoxSearch_00000E34(param_1), iVar1 != 0)) {
    return *(u32 *)(param_1 + 0x1c);
  }
      }
      break;
  }
  return 1;
}

