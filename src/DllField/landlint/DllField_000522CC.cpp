//@flags: fpreg
//! DllField:0x000522CC sub_DllField_000522CC
#include "types.h"
#include "DllField/sub_DllField_000004A8.h"
#include "DllField/sub_DllField_00000740.h"
#include "DllField/sub_DllField_00000B10.h"
#include "DllField/sub_DllField_00000B20.h"
#include "DllField/sub_DllField_00000E08.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/sub_DllField_00002268.h"
#include "DllField/sub_DllField_000029B0.h"
#include "DllField/Unk_sub_DllField_000522CC_Arg1.h"
#include "DllField/Unk_sub_DllField_000522CC_iVar1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes








extern "C" u32 sub_DllField_000522CC(u32 param_1, Unk_sub_DllField_000522CC_Arg1 *param_2) {
  Unk_sub_DllField_000522CC_iVar1 *iVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  int iVar6;
  int iVar7;
  u32 uVar8;
  
  uVar5 = param_2->m_4;
  iVar6 = param_2->m_8;
  iVar7 = param_2->m_c;
  iVar1 = (Unk_sub_DllField_000522CC_iVar1 *)sub_DllField_00001048();
  uVar8 = iVar1->m_c;
  uVar2 = sub_DllField_000004A8(uVar8);
  uVar2 = sub_DllField_00000B20(uVar2,0);
  uVar3 = sub_DllField_000004A8(uVar8);
  uVar3 = sub_DllField_00000B10(uVar3,0);
  uVar8 = sub_DllField_000004A8(uVar8);
  uVar8 = sub_DllField_00002268(uVar8,0);
  uVar4 = sub_DllField_000029B0(uVar2,0);
  if ((((uVar4 & uVar5) == 0) &&
      ((iVar6 == 0 || (iVar1 = (Unk_sub_DllField_000522CC_iVar1 *)sub_DllField_00000E08(uVar3), iVar1 == 0)))) &&
     ((iVar7 == 0 || (iVar1 = (Unk_sub_DllField_000522CC_iVar1 *)sub_DllField_00000740(uVar8), iVar1 == 0)))) {
    return 0;
  }
  return 1;
}

