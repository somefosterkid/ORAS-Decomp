//! DllBattle:0x00086588 sub_DllBattle_00086588
#include "types.h"
#include "DllBattle/sub_DllBattle_00000578.h"
#include "DllBattle/sub_DllBattle_00001C50.h"
#include "DllBattle/sub_DllBattle_0005907C.h"
#include "DllBattle/Unk_DllBattle_struct_00086588_A2.h"
#include "DllBattle/Unk_DllBattle_struct_00086588_A1.h"
#include "DllBattle/Unk_sub_DllBattle_00086588_piVar2.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_DllBattle_00086588(u32 param_1, Unk_DllBattle_struct_00086588_A1 *param_2, Unk_DllBattle_struct_00086588_A2 *param_3) {
  Unk_DllBattle_struct_00086588_A1 *param_2_c = param_2;
  u32 uVar1;
  Unk_sub_DllBattle_00086588_piVar2 *piVar2;
  int iVar3;
  int iStack_24[1];
  Vec3 fStack_20;
  
  iVar3 = param_3->m_8 - param_3->m_4;
  sub_DllBattle_00000578(param_1,&iStack_24[0],1);
  sub_DllBattle_00001C50(param_1,&fStack_20.x,1);
  iStack_24[0] = param_2_c->m_6d4[iStack_24[0]];
  fStack_20.x = fStack_20.x * 0.017453292f;
  fStack_20.y = fStack_20.y * 0.017453292f;
  fStack_20.z = fStack_20.z * 0.017453292f;
  piVar2 = param_2_c->m_118[iStack_24[0]];
  if (iVar3 != 0) {
    uVar1 = piVar2->m_0->m_4c((void *)piVar2);
    sub_DllBattle_0005907C(reinterpret_cast<BtlTaskMgr *>(param_2_c->m_194),reinterpret_cast<Unk_DllBattle_ActorBase *>(piVar2),reinterpret_cast<Vec3 *>(uVar1),reinterpret_cast<Vec3 *>(&fStack_20.x),iVar3);
    return;
  }
  piVar2->m_0->m_58((void *)piVar2, &fStack_20.x);
  return;
}

