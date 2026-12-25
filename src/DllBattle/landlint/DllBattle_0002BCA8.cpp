//! DllBattle:0x0002BCA8 sub_DllBattle_0002BCA8
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5348.h"
#include "proto/sub_DllBattle_000009A0.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

extern "C" int sub_DllBattle_000001A8(...);
extern "C" int sub_DllBattle_00000A30(...);
extern "C" int f_DllBattle_00063F7C(...);

extern "C" void sub_DllBattle_0002BCA8(Unk_DllBattle_vtable_000E5348 *self, u32 value)
{
  u32 stat;
  Unk_DllBattle_vtable_000E57E0 *view;
  Unk_main_vtable_005DE3BC *source;
  Unk_main_vtable_005DE3BC *expanded;
  Unk_main_sub_00120D7C *wordSet;

  f_DllBattle_00063F7C(self->m_c);
  stat = sub_DllBattle_0007A934(self->m_c,0xe);
  view = self->m_4;
  source = view->m_1e0;
  expanded = view->m_1e4;
  wordSet = view->m_1e8;
  view->vf76(source,0x13);
  sub_DllBattle_00000A30(wordSet,0,value,3,1,1);
  sub_DllBattle_00000A30(wordSet,1,stat,3,1,1);
  sub_DllBattle_000001A8(wordSet,expanded,source);
  sub_DllBattle_000009A0(static_cast<u8 *>(self->m_5c),expanded,0xffffffff);
}
