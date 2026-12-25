//@flags: fpreg
//! DllHologramMail:0x0000AB08 sub_DllHologramMail_0000AB08
#include "types.h"
#include "DllHologramMail/HologramViewCalls.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F2F8.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4602.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4603.h"
#include "DllField/Unk_DllField_0006AA48_Work.h"
#include "proto/sub_DllHologramMail_000001A8.h"
#include "DllHologramMail/sub_DllHologramMail_00000CF0.h"
#include "DllHologramMail/sub_DllHologramMail_00000CF8.h"
#include "DllHologramMail/sub_DllHologramMail_00000D00.h"
#include "DllHologramMail/sub_DllHologramMail_00000D08.h"

extern "C" bool sub_DllHologramMail_0000AB08(Unk_DllHologramMail_vtable_0000F2F8 *param_1, s32 af_p1, s32 af_p2, s32 af_p3)
{
  u8 bVar1;
  u32 uVar2;
  Unk_DllHologramMail_MailEntry *iVar3;
  Unk_DllField_0006AA48_Str *iVar4;
  Unk_DllField_0006AA48_Str *iVar4_c;
  u32 uVar6;
  u32 uVar7;
  u32 auStack_a8 [33];

  param_1->m_8318 = 0;
  { u32 rc = sub_DllHologramMail_00000CF0(param_1->m_8304,auStack_a8,0x20, af_p3); uVar2 = rc; }
  for (uVar6 = 0; uVar6 < uVar2; uVar6++) {
      uVar7 = auStack_a8[uVar6];
      { Unk_DllHologramMail_MailEntry *rc = sub_DllHologramMail_00000CF8(param_1->m_8304,uVar7); iVar3 = rc; }
      if ((u32)param_1->m_8318 < 0x21) {
        { Unk_DllHologramMail_vtable_0000F2F8_8310 *c21_0 = param_1->m_8310; iVar4 = static_cast<Unk_DllField_0006AA48_Str *>(sub_DllHologramMail_000001A8(sizeof(Unk_DllField_0006AA48_Str),c21_0->m_4)); }
        iVar4_c = iVar4;
        if (iVar4_c != 0) {
          iVar4 = sub_DllHologramMail_00000D00(iVar4, iVar3->m_a, param_1->m_8310->m_4);
        }
        param_1->m_c[param_1->m_8318].m_4 = iVar4;
        bVar1 = sub_DllHologramMail_00000D08(param_1->m_8304,iVar3->m_0);
        param_1->m_c[param_1->m_8318].m_0 = bVar1 ^ 1;
        param_1->m_81f8[param_1->m_8318].m_0 = 0;
        param_1->m_81f8[param_1->m_8318].m_4 = uVar7;
        param_1->m_8318 = param_1->m_8318 + 1;
      }
      else {
        sub_DllHologramMail_000001F0(0,0, 0);
      }
  }
  return param_1->m_8318 != 0;
}
