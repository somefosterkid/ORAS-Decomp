//@flags: fpreg
#include "types.h"
#include <stddef.h>
#include "Unk_LinkedPair.h"
#include "nw_ut_LinkIter.h"
#include "main/Unk_main_vtable_005DC1C4.h"
#include "main/Unk_main_vtable_005DC398.h"
typedef nw::ut::LinkIter<Unk_DNode> It;
typedef void (*SoundFn)(Unk_LinkedPair *);
extern "C" void sub_main_0032A770(Unk_main_vtable_005DC1A4 *);
extern "C" void sub_main_0032A904(Unk_LinkedPair *);
extern "C" void sub_main_0032A96C(Unk_LinkedPair *, Unk_LinkTarget *);
extern "C" void sub_main_0032ADEC(Unk_LinkedPair *);
static __forceinline void ForEach(Unk_ActorPlayer *player, SoundFn f) {
  Unk_DNode *n = player->m_head.m_prev;
  while (It(n) != It(&player->m_head)) {
    Unk_LinkTarget *t = reinterpret_cast<Unk_LinkTarget *>(reinterpret_cast<u8 *>(n) - offsetof(Unk_main_vtable_005DC398, m_link10C));
    n = n->m_prev;
    Unk_LinkedPair handle;
    handle.m_target = 0;
    sub_main_0032A96C(&handle, t);
    f(&handle);
    sub_main_0032A904(&handle);
  }
}
static __forceinline void All(Unk_main_vtable_005DC1A4 *actor, SoundFn f) {
  for (s32 i = 0; i < 4; i++) ForEach(&actor->m_8[i], f);
}
//! 0x0032AE28 sub_main_0032AE28
extern "C" void sub_main_0032AE28(Unk_main_vtable_005DC1C4 *self)
{
  if (!self->m_82) {
    All(self, sub_main_0032ADEC);
    sub_main_0032A770(self);
    self->SetFinalized(true);
    self->m_5c = 0;
    self->m_60 = 0;
  }
}
