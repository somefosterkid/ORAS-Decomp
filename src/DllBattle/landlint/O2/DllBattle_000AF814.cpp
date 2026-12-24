//@flags: O2
//! DllBattle:0x000AF814 sub_DllBattle_000AF814
#include "types.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBattle/Unk_BtlMonCtx.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u16 sub_DllBattle_00050738(u8 *);
#include "DllBattle/sub_DllBattle_00050744.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
extern "C" u32 sub_DllBattle_00050EB0(u32, int);
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00071668.h"
extern "C" u32 sub_DllBattle_000D2260(u8 *);
static inline u32 Get(Btl_Rec38 *r, int n) { return sub_DllBattle_00050EB0(r->GetM38(), n); }
extern "C" void sub_DllBattle_000AF814(Btl_Rec38 *param_1, Unk_DllBattle_ObjOwner *param_2, u32 param_3)
{
  u32 uVar1;
  u16 uVar2;
  u16 uVar3;
  u32 uVar4;
  u8 *a0;
  float fVar6;
  
  uVar4 = sub_DllBattle_00071668(3);
  if (uVar4 != param_3) {
    return;
  }
  uVar4 = sub_DllBattle_00071668(0x12);
  uVar4 = uVar4 & 0xffff;
  if (sub_DllBattle_00050744(uVar4) != 0) {
    return;
  }
  a0 = (u8 *)(sub_DllBattle_00058C4C(param_2,param_3));
  uVar1 = sub_DllBattle_000D2260(a0);
  uVar1 = (uVar1 << 16) >> 16;
  if (uVar1 == 0) {
    return;
  }
  uVar2 = sub_DllBattle_00071668(0x12);
  uVar3 = sub_DllBattle_00050738(a0);
  if (uVar2 != uVar3) {
    return;
  }
  Btl_Rec38 *rec = param_1;
  uVar4 = Get(rec, 3);
  uVar4 = (uVar4 * uVar1 + 100) & 0xffff;
  fVar6 = 0.5f;
  if (uVar4 > 0xC8) {
    uVar4 = 200;
  }
  if (uVar4 == 0) {
    fVar6 = -0.5f;
  }
  else {
    fVar6 = (float)(u32)(uVar4 << 0xc) + fVar6;
  }
  sub_DllBattle_00050DC0(0x36,(int)fVar6 / 100);
}
