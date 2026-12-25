//@flags: fpreg
//! DllSequence:0x00008A60 sub_DllSequence_00008A60
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000181A0.h"
#include "DllSequence/Unk_SeqMsgwindow.h"
#include "DllSequence/sub_DllSequence_00000220.h"
#include "DllSequence/sub_DllSequence_000004C0.h"
#include "DllSequence/sub_DllSequence_000004C8.h"
#include "DllSequence/sub_DllSequence_000004D0.h"
#include "DllSequence/sub_DllSequence_000004E0.h"
#include "DllSequence/sub_DllSequence_000004E8.h"
#include "DllSequence/sub_DllSequence_000004F0.h"
#include "DllSequence/sub_DllSequence_000004F8.h"
#include "DllSequence/sub_DllSequence_00000500.h"
#include "DllSequence/sub_DllSequence_00000508.h"
extern "C" void sub_DllSequence_00008A60(Unk_DllSequence_vtable_000181A0 *self)
{
  Unk_SeqMsgBlock blk;
  Unk_SeqMsgRecPair pair;
  u32 z[2];

  pair = data_00015400.pair;
  pair.r[0].w[0] = self->m_c->m_280;
  pair.r[1].w[0] = self->m_c->m_280;
  z[1] = 0;
  z[0] = 0;
  if (self->m_30 >= 2) {
    sub_DllSequence_00000220(0, 0, 0);
    self->m_30 = 0;
  }
  self->m_38 = z[self->m_30];
  const Unk_SeqMsgRec *rec = &pair.r[self->m_30];
  blk.t = data_00015400.tail;
  blk.w0 = self->m_34;
  blk.t.b1 = self->m_c->m_271;
  if (self->m_c->m_26e == 0) {
    sub_DllSequence_000004E0(self->m_c->m_38, rec, 1, 1, self->m_c->m_140, 1, 0x10000);
    u32 v = sub_DllSequence_000004E8(self->m_c->m_38, self->m_34);
    Unk_SI382C_Heap *h = sub_DllSequence_000004F0(self->m_c->m_38);
    sub_DllSequence_000004F8(h, v, 0x10000);
    sub_DllSequence_00000500(self->m_c->m_38, &blk, self->m_34, 1, 0, 0);
    Unk_0014D580 *win = sub_DllSequence_000004C8(self->m_c->m_38, self->m_34);
    sub_DllSequence_000004D0(win, 0);
    sub_DllSequence_000004C0(self->m_c->m_38, self->m_34, 0);
    win = sub_DllSequence_000004C8(self->m_c->m_38, self->m_34);
    sub_DllSequence_00000508(win, 0x10);
    self->m_c->m_26e = 1;
  }
}
