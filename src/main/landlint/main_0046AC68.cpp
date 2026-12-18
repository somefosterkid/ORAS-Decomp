//! 0x0046AC68 sub_main_0046AC68
#include "types.h"
#include "main/Unk_main_vtable_005E0E38.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_main_004EDCA0(int param_1,u32 param_2);
extern "C" bool sub_main_0046AC68(Unk_main_vtable_005E0E38 *param_1, u32 in_r1)
{
  u32 uVar1;
  int iVar2;

  uVar1 = param_1->m_source->Get(in_r1);
  iVar2 = sub_main_004EDCA0(*(u32 *)(param_1->m_pad04 + 0xc),uVar1);
  return *(int *)(param_1->unk_10A8 + 0xc) == iVar2;
}

