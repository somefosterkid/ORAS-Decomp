//! 0x00173DD4 sub_main_00173DD4
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_main_0017E458.h"
extern "C" void sub_main_00173DD4(float param_1, Unk_main_vtable_005DF63C *param_2)
{
  int iVar1;
  u32 *puVar2;
  
  iVar1 = sub_main_0017E458();
  if (iVar1 != 0) {
    puVar2 = *(u32 **)(param_2[0xd].unk_50 +
                       (u32)*(u16 *)(param_2[0xf].unk_50 + 0xe) * 4 + 0x10);
    *(float *)(puVar2 + 1) = param_1;
    *puVar2 = *puVar2 | 0x10000;
  }
  return;
}

