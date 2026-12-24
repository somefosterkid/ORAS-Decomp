//! DllDendouPC:0x000010A4 sub_DllDendouPC_000010A4
#include "types.h"
#include "DllDendouPC/sub_DllDendouPC_000002B0.h"
#include "DllDendouPC/sub_DllDendouPC_000002B8.h"
#include "DllDendouPC/sub_DllDendouPC_000002C8.h"
#include "DllDendouPC/sub_DllDendouPC_000019C0.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00000650.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00000650_28.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00000650_28_0.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00000650_28_4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" s32 sub_main_003F584C(u8 *p);
extern "C" int sub_DllDendouPC_000010A4(Unk_DllDendouPC_struct_00000650 *param_1) {
  u32 uVar1;
  Unk_DllDendouPC_struct_00000650_28_0 *iVar2;
  Unk_DllDendouPC_struct_00000650_28 *piVar3;
  float fStack_20 [4];
  
  piVar3 = param_1->m_28;
  iVar2 = piVar3->m_0;
  if (!(iVar2->m_ac != 2)) {
    sub_DllDendouPC_000002B8(iVar2->m_4,1,0x43,&iVar2->m_a0);
    uVar1 = sub_DllDendouPC_000002C8(piVar3->m_4->m_18);
    sub_DllDendouPC_000019C0(param_1,uVar1);
    return 5;
  }
  else {
    sub_DllDendouPC_000002B0(fStack_20,iVar2->m_4,1,0x43);
    fStack_20[0] = fStack_20[0] + iVar2->m_94;
    fStack_20[1] = fStack_20[1] + iVar2->m_98;
    fStack_20[2] = fStack_20[2] + iVar2->m_9c;
    sub_DllDendouPC_000002B8(iVar2->m_4,1,0x43,fStack_20);
    iVar2->m_ac = (iVar2->m_ac + 1);
    return 6;
  }
}

