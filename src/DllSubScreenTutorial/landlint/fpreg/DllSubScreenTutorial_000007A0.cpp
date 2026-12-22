//@flags: fpreg
//! DllSubScreenTutorial:0x000007A0 sub_DllSubScreenTutorial_000007A0
#include "types.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000210.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000218.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000220.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000228.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000D70.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes





extern u8 data_DllSubScreenTutorial_00002000[];
//! DllSubScreenTutorial:0x000007A0 sub_DllSubScreenTutorial_000007A0
extern "C" bool sub_DllSubScreenTutorial_000007A0(Unk_DllSubScreenTutorial_vtable_000022B0 *param_1, u32 param_2)
{
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  
  uVar1 = sub_DllSubScreenTutorial_00000210(param_2);
  uVar2 = sub_DllSubScreenTutorial_00000218(param_2);
  uVar1 = sub_DllSubScreenTutorial_00000220(param_1->m_5c,1,0x27,uVar2,uVar1,1);
  param_1->m_94 = (u8)uVar1;
  iVar3 = sub_DllSubScreenTutorial_00000228(param_1->m_78,param_2,uVar1);
  if (iVar3 == 0) {
    sub_DllSubScreenTutorial_00000D70(param_1,0);
    uVar4 = *(u32 *)(data_DllSubScreenTutorial_00002000 + 8);
    uVar5 = *(u32 *)(data_DllSubScreenTutorial_00002000 + 0xc);
    param_1->m_88 = 0;
    param_1->m_7c = uVar4;
    param_1->m_80 = uVar5;
  }
  return iVar3 != 0;
}

