//! DllPssMainMenu:0x000012C8 sub_DllPssMainMenu_000012C8
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000033D0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001A8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001B8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002E0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001C8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000012C8.h"

extern "C" void sub_DllPssMainMenu_000012C8(Unk_DllPssMainMenu_vtable_000033D0 *object, s32 value, s32 value2)
{
  Unk_DllPssMainMenu_Layout *layout;
  u32 value3;
  PssMainMenuHandler *pssMainMenuHandler;

  object->m_50 = 0;
  { Unk_DllPssMainMenu_Pair *rt_2 = &object->m_54; rt_2->m_0 = 0; rt_2->m_4 = 0; }  // needed for the match
  object->m_5c = 0;
  object->m_60 = 0;
  object->m_64 = 0;
  object->m_68 = 0;
  object->m_6c = 0;
  object->m_70 = 0;
  object->m_74 = 0;
  object->m_78 = 0;
  object->m_7c = 0;
  object->m_80 = 0;
  object->m_84 = 0;
  layout = sub_DllPssMainMenu_000001A8(object->m_4);
  { u32 *ptr = &object->m_54.m_4; (*ptr) = layout->m_28;  // needed for the match
  value3 = sub_DllPssMainMenu_000001B8();
  object->m_5c = value3;
  object->m_54.m_0 = object->m_20->m_0;
  object->m_60b = (u8)value2;
  object->m_78 = value;
  pssMainMenuHandler = sub_DllPssMainMenu_000002E0(object->m_28, &object->m_50);
  object->m_4c = pssMainMenuHandler;
  pssMainMenuHandler->vf2(object->m_28);
  sub_DllPssMainMenu_000001C8(object->m_4, 0);
  return; }
}
