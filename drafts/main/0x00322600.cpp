//@flags: O2
//! 0x00322600 sub_main_00322600
#include "types.h"
#include "Unk_DListOwner.h"
#include "nw_ut_LinkIter.h"

typedef nw::ut::LinkIter<Unk_DNode> Unk_Iter_00322600;

static __forceinline void InsertChild(Unk_DListOwner *self, Unk_Iter_00322600 next, Unk_DListItem *child) {
    sub_0017A868(&self->m_list, next.Get(), &child->m_node);
    child->m_owner = self;
}

extern "C" void sub_main_00322600(Unk_DListOwner *self, Unk_DListItem *child) {
    Unk_DListItem * h0 = child;
    InsertChild(self, Unk_Iter_00322600(self->m_head.m_prev), h0);
}
