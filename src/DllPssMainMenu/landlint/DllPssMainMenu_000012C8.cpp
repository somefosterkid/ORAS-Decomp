//! DllPssMainMenu:0x000012C8 sub_DllPssMainMenu_000012C8
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000033D0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001A8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001B8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002E0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001C8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000012C8.h"

extern "C" void sub_DllPssMainMenu_000012C8(Unk_DllPssMainMenu_vtable_000033D0 *param_1, s32 param_2, s32 param_3)
{
  s32 param_3_c = param_3;
  Unk_DllPssMainMenu_Layout *iVar1;
  u32 uVar2;
  u32 uVar2_c;
  PssMainMenuHandler *piVar3;

  param_1->m_50 = 0;
  { Unk_DllPssMainMenu_Pair *rt_2 = &param_1->m_54; rt_2->m_0 = 0; rt_2->m_4 = 0; }
  param_1->m_5c = 0;
  param_1->m_60 = 0;
  param_1->m_64 = 0;
  param_1->m_68 = 0;
  param_1->m_6c = 0;
  param_1->m_70 = 0;
  param_1->m_74 = 0;
  param_1->m_78 = 0;
  param_1->m_7c = 0;
  param_1->m_80 = 0;
  param_1->m_84 = 0;
  iVar1 = sub_DllPssMainMenu_000001A8(param_1->m_4);
  { u32 *g_58 = &param_1->m_54.m_4; (*g_58) = iVar1->m_28;
  uVar2 = sub_DllPssMainMenu_000001B8();
  uVar2_c = uVar2;
  param_1->m_5c = uVar2_c;
  param_1->m_54.m_0 = param_1->m_20->m_0;
  param_1->m_60b = (u8)param_3_c;
  param_1->m_78 = param_2;
  piVar3 = sub_DllPssMainMenu_000002E0(param_1->m_28, &param_1->m_50);
  param_1->m_4c = piVar3;
  piVar3->vf2(param_1->m_28);
  sub_DllPssMainMenu_000001C8(param_1->m_4, 0);
  return; }
}
