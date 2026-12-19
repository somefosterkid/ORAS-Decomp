//! DllDendouPC:0x0000116C sub_DllDendouPC_0000116C
#include "types.h"
#include "DllDendouPC/sub_DllDendouPC_000002D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllDendouPC_000017C0(int param_1,short param_2);
extern "C" u32 sub_DllDendouPC_0000116C(int param_1)
{
  int iVar1;
  u32 uVar2;
  
  iVar1 = sub_DllDendouPC_000002D0
                    (*(u32 *)(*(u8 **)*(int **)(param_1 + 0x28) + 4),1,
                     *(u16 *)(param_1 + 0x18));
  if (iVar1 == 0) {
    uVar2 = 4;
  }
  else {
    sub_DllDendouPC_000017C0(param_1,(int)*(short *)(param_1 + 0x1a));
    uVar2 = 3;
  }
  return uVar2;
}

