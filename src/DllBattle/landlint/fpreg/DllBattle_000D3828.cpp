//@flags: fpreg
//! DllBattle:0x000D3828 sub_DllBattle_000D3828
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E625C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllBattle_000D3828(Unk_DllBattle_vtable_000E625C *param_1,u32 *param_2)
{
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  
  uVar2 = *(u32 *)(param_1->unk_50 + 0x3c);
  uVar1 = *(u32 *)(param_1->unk_50 + 0x38);
  uVar3 = *(u32 *)(param_1->unk_50 + 0x40);
  uVar4 = *(u32 *)(param_1->unk_50 + 0x44);
  uVar5 = *(u32 *)(param_1->unk_50 + 0x48);
  uVar6 = *(u32 *)(param_1->unk_50 + 0x4c);
  uVar7 = *(u32 *)(param_1->unk_50 + 0x50);
  *param_2 = *(u32 *)(param_1->unk_50 + 0x34);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  param_2[4] = uVar4;
  param_2[5] = uVar5;
  param_2[6] = uVar6;
  param_2[7] = uVar7;
  uVar1 = *(u32 *)(param_1->unk_50 + 0x58);
  uVar2 = *(u32 *)(param_1->unk_50 + 0x5c);
  uVar3 = *(u32 *)(param_1->unk_50 + 0x60);
  param_2[8] = *(u32 *)(param_1->unk_50 + 0x54);
  param_2[9] = uVar1;
  param_2[10] = uVar2;
  param_2[0xb] = uVar3;
  return 1;
}

