//@flags: fpreg
// one step of a value running from m_4 to m_8 in m_14 frames, three easings
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E60C4.h"
#include "DllBattle/Unk_DllBattle_vtable_000E610C.h"
#include "DllBattle/sub_DllBattle_00001F58.h"
#include "DllBattle/sub_DllBattle_00001F50.h"
#include "DllBattle/Unk_DllBattle_vtable_000E6130.h"
#include "DllBattle/sub_DllBattle_00001F60.h"
#include "DllBattle/sub_DllBattle_00000C90.h"

//! DllBattle:0x000D702C sub_DllBattle_000D702C
extern "C" f32 *sub_DllBattle_000D702C(Unk_DllBattle_vtable_000E60C4 *arg0) {
    f32 temp_s0;
    s32 temp_r1;
    s32 temp_r2;

    if (arg0->m_18 != 1) {
        temp_r2 = arg0->m_14;
        temp_r1 = arg0->m_10 + 1;
        arg0->m_10 = temp_r1;
        if (temp_r2 > temp_r1) {
            temp_s0 = arg0->m_4;
            arg0->m_c = (((arg0->m_8 - temp_s0) * (f32) temp_r1) / (f32) temp_r2) + temp_s0;
        } else {
            arg0->m_18 = 1U;
            arg0->m_c = arg0->m_8;
        }
    }
    return &arg0->m_c;
}

//! DllBattle:0x000D7140 sub_DllBattle_000D7140
extern "C" f32 *sub_DllBattle_000D7140(Unk_DllBattle_vtable_000E610C *param_1)
{
  s32 iVar2;
  s32 iVar1;
  f32 fVar3;
  f32 fVar4;

  if (param_1->m_18 != 1) {
    iVar1 = param_1->m_14;
    iVar2 = param_1->m_10 + 1;
    param_1->m_10 = iVar2;
    if (iVar1 > iVar2) {
      fVar4 = (f32)iVar1;
      fVar3 = (f32)(iVar1 - iVar2);
      fVar3 = sub_DllBattle_00001F58(fVar3 / fVar4);
      fVar3 = sub_DllBattle_00001F50(fVar3 * 40.743664);
      param_1->m_c = param_1->m_4 + (param_1->m_8 - param_1->m_4) * fVar3;
    }
    else {
      param_1->m_18 = 1;
      param_1->m_c = param_1->m_8;
    }
  }
  return &param_1->m_c;
}

//! DllBattle:0x000D71D0 sub_DllBattle_000D71D0
extern "C" f32 *sub_DllBattle_000D71D0(Unk_DllBattle_vtable_000E6130 *param_1)
{
  f32 fVar2;
  f32 fVar3;
  s32 iVar1;

  if (param_1->m_18 != 1) {
    iVar1 = param_1->m_10 + 1;
    param_1->m_10 = iVar1;
    if (iVar1 < param_1->m_14) {
      s32 iVar1_t27 = iVar1;
      fVar3 = (f32)iVar1_t27;
      fVar2 = (f32)param_1->m_14;
      fVar2 = sub_DllBattle_00001F60(fVar3 / fVar2);
      fVar2 = sub_DllBattle_00000C90(fVar2 * 40.743664);
      param_1->m_c = param_1->m_8 - (param_1->m_8 - param_1->m_4) * fVar2;
    }
    else {
      param_1->m_18 = 1;
      param_1->m_c = param_1->m_8;
    }
  }
  return &param_1->m_c;
}
