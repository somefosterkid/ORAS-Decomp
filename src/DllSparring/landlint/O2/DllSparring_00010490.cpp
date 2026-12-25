//@flags: O2
//! DllSparring:0x00010490 sub_DllSparring_00010490
#include "types.h"
#include "DllSparring/SparringMarkerBoard.h"
#include "DllSparring/Unk_DllSparring_00010490_Obj.h"
#include "DllSparring/sub_DllSparring_0000D9CC.h"

static __forceinline void StartMotion(SparringEnemy *actor, const int &motion)
{
  actor->v26(1);
  actor->v09(motion, 1, -1, 1);
}
extern "C" void sub_DllSparring_00010490(Unk_DllSparring_00010490_Obj *self, u32 param_2, const Unk_DllSparring_00010490_Place *place, u32 param_4)
{
  if (!sub_DllSparring_0000AEC4(self->m_c, 0x25, 0)) {
    sub_DllSparring_0000D9CC(self->m_c, 0x25, 0);
  }
  SparringEnemy *actor = sub_DllSparring_0000A828(self->m_c, 0x25, 0);
  actor->m_10 = place->m_0;
  actor->m_34 = place->m_3c;
  StartMotion(actor, 0);
  actor->v15(&place->m_c);
}
