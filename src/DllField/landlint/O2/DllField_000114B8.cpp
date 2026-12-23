//@flags: O2
extern char data_DllField_000FD8F4[];
//! DllField:0x000114B8 sub_DllField_000114B8
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00000340.h"
#include "DllField/sub_DllField_00000850.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_DllField_000114B8(u32 param_1)
{
  u32 param_1_c = param_1;
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar1 = sub_DllField_00000340(param_1_c,0);
  iVar5 = 0;
  iVar6 = 0;
  iVar7 = 0;
  iVar8 = 0;
  iVar9 = 0;
  uVar3 = 0;
  do {
    uVar4 = *(u32 *)(uVar3 * 0x1c + data_DllField_000FD8F4);
    iVar2 = sub_DllField_00000850(uVar1,uVar3 + 0xd,0x11,1,0x8e,uVar4);
    iVar5 = iVar5 + iVar2;
    iVar2 = sub_DllField_00000850(uVar1,uVar3 + 0x10,0xf,1,0x8e,uVar4);
    iVar6 = iVar6 + iVar2;
    iVar2 = sub_DllField_00000850(uVar1,uVar3 + 0x13,0x12,1,0x8e,uVar4);
    iVar7 = iVar7 + iVar2;
    iVar2 = sub_DllField_00000850(uVar1,uVar3 + 0x16,0xe,1,0x8e,uVar4);
    iVar8 = iVar8 + iVar2;
    iVar2 = sub_DllField_00000850(uVar1,uVar3 + 0x19,0x10,1,0x8e,uVar4);
    uVar3 = uVar3 + 1;
    iVar9 = iVar9 + iVar2;
  } while (uVar3 < 3);
  if ((iVar5 == 3 && iVar6 == 3) && ((iVar7 == 3 && iVar8 == 3) && iVar9 == 3)) {
    return;
  }
  sub_DllField_00000330(0, 0, 0);
  return;
}

