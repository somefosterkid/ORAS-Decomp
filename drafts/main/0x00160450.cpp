//! 0x00160450 sub_main_00160450
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00160450(Unk_main_vtable_005DAE24 *param_1,undefined4 param_2,undefined4 param_3)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = *(uint *)(param_1->unk_4 + 0x9c) & 0xf;
  uVar1 = *(uint *)(param_1->unk_4 + 0x9c) >> 4;
  if ((((int)uVar2 < *(int *)(param_1->unk_4 + 200)) &&
      (piVar3 = (int *)(*(int *)(param_1->unk_4 + 0xc4) + uVar2 * 0xc), uVar1 < (uint)piVar3[1])) &&
     (UNRECOVERED_JUMPTABLE = (code *)(*piVar3 + uVar1), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x001604c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*UNRECOVERED_JUMPTABLE)(param_2,param_3);
    return uVar4;
  }
  return 0xd8e12c04;
}

